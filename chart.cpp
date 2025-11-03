#include "chart.h"
#include "ui_chart.h"
#include <algorithm>

#include <QtCharts>
#include <QDateTime>
#include <QDebug>
#include <QPen>
#include <QThread>


class QCustomPlotUpdaterRWD : public QObject {
public:
    QCustomPlotUpdaterRWD(QPointer<QCustomPlot> const& plot)
        : plot_(plot),
          thread_(new QThread) {
        connect(thread_, &QThread::finished, this, &QObject::deleteLater);
        connect(thread_, &QThread::started, &updater_, qOverload<>(&QTimer::start));
        connect(&updater_, &QTimer::timeout, this, &QCustomPlotUpdaterRWD::replot);
        //        updater_.setInterval(std::chrono::milliseconds(500));
    }
    void start() {
        thread_->start();
    }

private:
    void replot() {
        plot_->replot(QCustomPlot::rpRefreshHint);
    }

    QPointer<QCustomPlot> plot_;
    QPointer<QThread> thread_;
    QTimer updater_;
};

Chart::Chart(QString name, QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Chart)
{
    nameChart = name;
    ui->setupUi(this);
    customPlot = new QCustomPlot(); // Инициализируем графическое полотно

    auto* const updater = new QCustomPlotUpdaterRWD(customPlot);
    updater->start();

    ui->horizontalLayout->addWidget(customPlot);  // Устанавливаем customPlot в окно приложения

    customPlot->setInteraction(QCP::iRangeZoom,true);   // Включаем взаимодействие удаления/приближения
    customPlot->setInteraction(QCP::iRangeDrag, true);  // Включаем взаимодействие перетаскивания графика
    customPlot->axisRect()->setRangeDrag(Qt::Horizontal) ;   // Включаем перетаскивание только по горизонтальной оси
    customPlot->axisRect()->setRangeZoom(Qt::Horizontal);   // Включаем удаление/приближение только по горизонтальной оси
    customPlot->rescaleAxes(true);

    // Добавление графиков датчиков
    for (int i = 0; i < GRAPH::COUNT; i++) {
        QCPGraph *graphic;          // Объявляем графики
        graphic = new QCPGraph(customPlot->xAxis, customPlot->yAxis);

        graphic->setLineStyle(QCPGraph::lsLine);
        graphic->setVisible(true);
        vec_grapics.push_back(graphic);
    }

    QPen Pen;
    Pen.setStyle(Qt::SolidLine);
    Pen.setWidthF(1);                //ширина линии
    Pen.setColor(QColor(QColorConstants::Svg::blue));
    vec_grapics.at(GRAPH::min)->setPen(Pen);
    vec_grapics.at(GRAPH::min)->setName("Минимальный момент");       // Устанавливаем название
    Pen.setColor(QColor(QColorConstants::Svg::red));
    vec_grapics.at(GRAPH::max)->setPen(Pen);
    vec_grapics.at(GRAPH::max)->setName("Максимальный момент");       // Устанавливаем название
    Pen.setColor(QColor(QColorConstants::Svg::green));
    vec_grapics.at(GRAPH::optima)->setPen(Pen);
    vec_grapics.at(GRAPH::optima)->setName("Оптимальный момент");       // Устанавливаем название
    Pen.setColor(QColor(QColorConstants::Svg::black));
    Pen.setWidthF(3);                //ширина линии
    Pen.setStyle(Qt::SolidLine);
    vec_grapics.at(GRAPH::dataTorc)->setPen(Pen);
    vec_grapics.at(GRAPH::dataTorc)->setName("Момент свинчивания");       // Устанавливаем название

    // Подключаем сигнал от Оси X об изменении видимого диапазона координат к СЛОТу для переустановки формата времени оси.
    //    connect(customPlot->xAxis, SIGNAL(rangeChanged(QCPRange)), this, SLOT(slotRangeChanged(QCPRange)));

    // Подключаем сигналы событий мыши от полотна графика к слотам для их обработки
    //    connect(customPlot, &QCustomPlot::mouseDoubleClick, this, &Chart::slotMousePress);

    // Подключаем сигналы событий мыши от полотна графика к слотам для их обработки
    connect(customPlot, &QCustomPlot::mousePress, this, &Chart::slotRightMousePress);

    // Инициализируем трассировщики
    tracer = new QCPItemTracer(customPlot);
    tracer->setVisible(false);

    title = new QCPTextElement(customPlot);
    title->setText(nameChart);
    title->setFont(QFont("sans", 9, QFont::StyleItalic));
    // then we add it to the main plot layout:
    customPlot->plotLayout()->insertRow(0); // insert an empty row above the axis rect
    customPlot->plotLayout()->addElement(0, 0, title); // place the title in the empty cell we've just created

    //Выключаем Легенду графика
    customPlot->legend->setVisible(true);
    ui->checkBox_legend->setVisible(true);
    QFont legendFont = font();  // start out with MainWindow's font..
    legendFont.setPointSize(7); // and make a bit smaller for legend
    customPlot->legend->setFont(legendFont);

    draggingLegend = false;

    connect(customPlot, SIGNAL(mouseMove(QMouseEvent*)), this, SLOT(mouseMoveSignal(QMouseEvent*)));
    connect(customPlot, SIGNAL(mousePress(QMouseEvent*)), this, SLOT(mousePressSignal(QMouseEvent*)));
    connect(customPlot, SIGNAL(mouseRelease(QMouseEvent*)), this, SLOT(mouseReleaseSignal(QMouseEvent*)));
    connect(customPlot, SIGNAL(beforeReplot()), this, SLOT(beforeReplot()));

    // Устанавливаем плавающую Легенду
    customPlot->axisRect()->insetLayout()->setInsetPlacement(0, QCPLayoutInset::ipFree);

    QRectF rect = customPlot->axisRect()->insetLayout()->insetRect(0);
    // since insetRect is in axisRect coordinates (0..1), we transform the mouse position:
    QPointF mousePoint((double)customPlot->axisRect()->width(),
                       (double)customPlot->axisRect()->height());
    rect.moveTopLeft(mousePoint-dragLegendOrigin);
    customPlot->axisRect()->insetLayout()->setInsetRect(0, rect);

    // первоначальное включение графиков
    newGrid();

    allLabel = new QCPItemText(customPlot);
    allLabel->setText("");
}


Chart::~Chart()
{
}

//  нажатие правой кнопкой мыши
void Chart::slotRightMousePress(QMouseEvent *event)
{
    if (event->button() == Qt::MouseButton::RightButton)
    {
        m_menu = new QMenu;
        QAction* exitAction = m_menu->addAction( "Добавить точку" );
        connect(exitAction, &QAction::triggered, this, [this, event] () { slotAddPodpis(event); });

        if (m_menu) {
            m_menu->exec(event->globalPos());
        }
    }
}


void Chart::slotAddPodpis(QMouseEvent *event) {

    QCPItemTracer *tr = new QCPItemTracer(customPlot);      // Трасировщик по точкам графика
    tr->setVisible(false);
    // Определяем координату X на графике, где был произведён клик мышью
    double coordX = customPlot->xAxis->pixelToCoord(event->pos().x());
    // По координате X клика мыши определим ближайшие координаты для трассировщика
    double coordY = customPlot->yAxis->pixelToCoord(event->pos().y());
    // По координате X клика мыши определим ближайшие координаты для трассировщика
    tr->setGraphKey(coordX);
    addPodpis(tr, coordX, coordY);
}


std::vector<QString> Chart::getLegendData()
{
    std::vector<QString> res{};
    if (label_legend.size())
    {
        for (auto vstr : label_legend)
        {
            if (vstr.size() > 1)
                res.push_back(vstr.front());
        }
    }
    return res;
}


void Chart::addPodpis(QCPItemTracer *tr, double coordX, double coordY)
{
    QCPItemLine *l = new QCPItemLine(customPlot);
    QPen Pen;
    Pen.setColor(QColor(Qt::gray)); // Устанавливаем цвет линии
    if (coordY != 5.0) {
        Pen.setWidthF(2);
        Pen.setStyle(Qt::DotLine);
    }
    else {
        Pen.setWidthF(1);
        Pen.setStyle(Qt::SolidLine);
    }
    l->setPen(Pen);
    lines.push_back(l);
    l->start->setCoords(coordX, 15000);
    l->end->setCoords(coordX, -15000);

    QCPItemText *textLabel = new QCPItemText(customPlot);
    label.push_back(textLabel);
    textLabel->setBrush(QBrush(Qt::white));
    textLabel->setText(" " + QString::number(label.size()) + " ");
    textLabel->setFont(QFont("sans", 8, QFont::Bold));
    textLabel->setPen(QPen(Qt::gray)); // show gray border around text
    textLabel->position->setCoords(coordX, coordY); // place position at center/top of axis rect
    allLabel->setBrush(QBrush(Qt::white));
    allLabel->setPositionAlignment(Qt::AlignLeft | Qt::AlignTop);
    allLabel->setTextAlignment (Qt::AlignLeft);
    allLabel->position->setType(QCPItemPosition::ptAxisRectRatio);
    allLabel->position->setCoords(0.01, 0.1);

    QString text{};
    std::vector<QString> str{};
    str.push_back(QString::number(label.size()) + ". ");
    label_legend.push_back(str);

    tr->setVisible(false);
    for (int i = 0; i < GRAPH::COUNT;  i++) {
        if (customPlot->graph(i)->visible())
        {
            tr->setGraph(customPlot->graph(i));   // Трассировщик будет работать с графиком i
            tr->updatePosition();
            if (QString::number(tracer->position->value()) != "nan")
            {
                if (i == GRAPH::dataTorc)
                    text += "Крутящий момент: " + QString::number(tr->position->value(), 'f', 1) + " кН*м ";
            }
        }
    }
    label_legend.back().push_back(text);
    allLabel->setFont(QFont("sans", 8));
    text.clear();
    for (const auto &str : label_legend){
        for (auto s : str) {
            text +=s;
        }
        text += "\n";
    }
    text.chop(1);
    allLabel->setText(text);
    allLabel->setBrush(QBrush(Qt::white));
    QLineEdit *line = new QLineEdit(QString::number(label.size()) + ". ");
    //    ui->verticalLayout_legend->addWidget(line);
    connect(line, SIGNAL(textEdited(QString)), this, SLOT(slotTextLegendChanget(QString)));
}


void Chart::update (const DATA data)
{
    if (nameChart == nametork)
    {
        vec_grapics.at(GRAPH::dataTorc)->addData(ticks, data.dataTorc);
        vec_grapics.at(GRAPH::min)->addData(ticks, data.min);
        vec_grapics.at(GRAPH::max)->addData(ticks, data.max);
        vec_grapics.at(GRAPH::optima)->addData(ticks, data.optima);
        ticks++;
    }

    if (nameChart == nameRPM)
    {
        vec_grapics.at(GRAPH::dataTorc)->addData(data.dataRPM, data.dataTorc);
        vec_grapics.at(GRAPH::min)->addData(data.dataRPM, data.min);
        vec_grapics.at(GRAPH::max)->addData(data.dataRPM, data.max);
        vec_grapics.at(GRAPH::optima)->addData(data.dataRPM, data.optima);
    }
}

void Chart::updateMinMax (const DATA data)
{

    vec_grapics.at(GRAPH::min)->addData(-10, data.min);
    vec_grapics.at(GRAPH::min)->addData(10, data.min);
//    vec_grapics.at(GRAPH::max)->addData(data.dataRPM, data.max);
//    vec_grapics.at(GRAPH::optima)->addData(data.dataRPM, data.optima);


//    QCPItemLine *lmin = new QCPItemLine(customPlot);
//    QCPItemLine *lmax = new QCPItemLine(customPlot);
//    QCPItemLine *lopt = new QCPItemLine(customPlot);
//    QPen Pen;
//    Pen.setColor(QColor(Qt::blue)); // Устанавливаем цвет линии
//    Pen.setWidthF(2);
//    Pen.setStyle(Qt::DotLine);
//    lmin->setPen(Pen);
//    lmin->start->setCoords(-1500, data.min);
//    lmin->end->setCoords(1500, data.min);
//    lines.push_back(lmin);

//    Pen.setColor(QColor(Qt::green)); // Устанавливаем цвет линии
//    lopt->setPen(Pen);
//    lopt->start->setCoords(-1500, data.optima);
//    lopt->end->setCoords(1500, data.optima);
//    lines.push_back(lopt);

//    Pen.setColor(QColor(Qt::red)); // Устанавливаем цвет линии
//    lmax->setPen(Pen);
//    lmax->start->setCoords(-1500, data.max);
//    lmax->end->setCoords(1500, data.max);
//    lines.push_back(lmax);
}



void Chart::replot()
{
    if (vec_grapics.size()){
        customPlot->replot(QCustomPlot::rpRefreshHint);
    }
}


void Chart::rescale()
{  
    customPlot->rescaleAxes(true);      // Масштабируем график по данным
}


void Chart::clear()
{
    if (vec_grapics.size())
        for (auto i = 0; i < vec_grapics.size(); i++)
            customPlot->graph(i)->data().data()->clear();
    customPlot->xAxis->setRange(0, RANGE_TICKS_TO_DISPLAY);
    ticks = 0;
    deleteAllLegend();

    while (lines.size())
    {
        delete lines.back();
        lines.pop_back();
    }
}


void Chart::on_pushButton_saveBMP_clicked()
{
    QDateTime timestamp = QDateTime::currentDateTime();
    chart_image_patch = "log/BMP/";
    chart_image_patch += timestamp.toString("dd.MM.yyyy_hh.mm");
    chart_image_patch += nameChart + ".bmp";
    customPlot->saveBmp(chart_image_patch, 1000, 480);
}


void Chart::save_image_report()
{
    QDateTime timestamp = QDateTime::currentDateTime();
    chart_image_patch = "log/BMP/";
    chart_image_patch += timestamp.toString("dd.MM.yyyy_hh.mm");
    chart_image_patch += nameChart + ".bmp";
    customPlot->saveBmp(chart_image_patch, 1000, 480);
}


void Chart::keyPressEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Control){
        customPlot->axisRect()->setRangeZoom(Qt::Vertical);
        customPlot->axisRect()->setRangeDrag(Qt::Vertical) ;   // Включаем перетаскивание по Y
    }
}


void Chart::keyReleaseEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Control)
    {
        customPlot->axisRect()->setRangeZoom(Qt::Horizontal);
        customPlot->axisRect()->setRangeDrag(Qt::Horizontal) ;   // Включаем перетаскивание по X
    }
}

void Chart::newGrid()
{
    customPlot->xAxis->setRange(0.0, RANGE_TICKS_TO_DISPLAY);

    // Настраиваем шрифт по осям координат
    customPlot->xAxis->setTickLabelFont(QFont(QFont().family(), 8));
    customPlot->yAxis->setTickLabelFont(QFont(QFont().family(), 8));
    customPlot->yAxis2->setTickLabelFont(QFont(QFont().family(), 8));
    if (nameChart == nametork)
        customPlot->xAxis->setLabel("Время, сек");
    if (nameChart == nameRPM)
        customPlot->xAxis->setLabel("Обороты");

    /* X Axis: Style */
    customPlot->xAxis->grid()->setPen(QPen(QColor(170, 170, 170, 255), 1, Qt::SolidLine));
    customPlot->xAxis->grid()->setSubGridPen(QPen(QColor(170, 170, 170, 255), 1, Qt::DotLine));
    customPlot->xAxis->grid()->setVisible(true);
    customPlot->xAxis->grid()->setSubGridVisible(true);
    customPlot->xAxis->setBasePen(QPen(QColor(170, 170, 170, 255)));
    customPlot->xAxis->setTickPen(QPen(QColor(170, 170, 170, 255)));
    customPlot->xAxis->setSubTickPen(QPen(QColor(170, 170, 170, 255)));
    //    customPlot->xAxis->setUpperEnding(QCPLineEnding::esSpikeArrow);
    customPlot->xAxis->setTickLabelColor(QColor(50, 50, 50, 255));

    customPlot->yAxis->setRange(MIN_RANGE, MAX_RANGE);

    /* Y Axis */
    customPlot->yAxis->grid()->setPen(QPen(QColor(170, 170, 170, 255), 1, Qt::SolidLine));
    customPlot->yAxis->grid()->setSubGridPen(QPen(QColor(170, 170, 170, 255), 1, Qt::DotLine));
    customPlot->yAxis->grid()->setVisible(true);
    customPlot->yAxis->grid()->setSubGridVisible(true);
    customPlot->yAxis->setBasePen(QPen(QColor(170, 170, 170, 255)));
    customPlot->yAxis->setTickPen(QPen(QColor(170, 170, 170, 255)));
    customPlot->yAxis->setSubTickPen(QPen(QColor(170, 170, 170, 255)));
    //    customPlot->yAxis->setUpperEnding(QCPLineEnding::esSpikeArrow);
    customPlot->yAxis->setTickLabelColor(QColor(50, 50, 50, 255));
    customPlot->yAxis->setLabel("Крутящий момент, кН*м");
}


QString Chart::get_chart_image_patch()
{
    return chart_image_patch;
}


void Chart::resizeX(QDateTime time_start, QDateTime time_end)
{
    customPlot->xAxis->setRange(time_start.toSecsSinceEpoch() - 60, time_end.toSecsSinceEpoch() + 60);
    this->replot();
}


void Chart::deleteAllLegend()
{
    while (label.size())
    {
        delete label.back();
        label.pop_back();
    }
    while (lines.size())
    {
        delete lines.back();
        lines.pop_back();
    }

    label_legend.clear();
    allLabel->setText("");
}

// поиск максимального значения
void Chart::findMax()
{
    double max = 0.0;
    QCPGraphDataContainer::iterator begin = customPlot->graph(GRAPH::dataTorc)->data()->begin();
    QCPGraphDataContainer::iterator end   = customPlot->graph(GRAPH::dataTorc)->data()->end();
    QCPGraphDataContainer::iterator result = begin;

    for (QCPGraphDataContainer::iterator index = begin; index != end; index++)
    {
        if (max < std::max(max, index->value))
        {
            max = std::max(max, index->value);
            result = index;
        }
    }

    QCPItemText *lab = new QCPItemText(customPlot);
    label.push_back(lab);
    lab->setBrush(QBrush(Qt::red));
    lab->setText("  ");
    lab->setFont(QFont("sans", 8, QFont::Normal));
    lab->setPen(QPen(Qt::red));
    lab->position->setCoords(result->key, result->value);

    QCPItemText *textLabel = new QCPItemText(customPlot);
    label.push_back(textLabel);
    textLabel->setBrush(QBrush(Qt::white));
    textLabel->setText("Max: " + QString::number(result->value));
    textLabel->setFont(QFont("sans", 9, QFont::Normal));
    textLabel->setPen(QPen(Qt::white));
    textLabel->position->setCoords(result->key, result->value + 1.1);
}


void Chart::on_checkBox_legend_stateChanged(int arg1)
{
    customPlot->legend->setVisible(arg1);
}

/*  двигаем легенду */
void Chart::mouseMoveSignal(QMouseEvent *event)
{
    if (draggingLegend)
    {
        QRectF rect = customPlot->axisRect()->insetLayout()->insetRect(0);
        // since insetRect is in axisRect coordinates (0..1), we transform the mouse position:
        QPointF mousePoint((event->pos().x()-customPlot->axisRect()->left())/(double)customPlot->axisRect()->width(),
                           (event->pos().y()-customPlot->axisRect()->top())/(double)customPlot->axisRect()->height());
        rect.moveTopLeft(mousePoint-dragLegendOrigin);
        customPlot->axisRect()->insetLayout()->setInsetRect(0, rect);
        customPlot->replot();
    }

}


void Chart::mousePressSignal(QMouseEvent *event)
{
    if (customPlot->legend->selectTest(event->pos(), false) > 0)
    {
        customPlot->setInteraction(QCP::iRangeZoom,false);   // Выключаем взаимодействие удаления/приближения
        customPlot->setInteraction(QCP::iRangeDrag, false);  // Выключаем взаимодействие перетаскивания графика
        draggingLegend = true;
        // since insetRect is in axisRect coordinates (0..1), we transform the mouse position:
        QPointF mousePoint((event->pos().x()-customPlot->axisRect()->left())/(double)customPlot->axisRect()->width(),
                           (event->pos().y()-customPlot->axisRect()->top())/(double)customPlot->axisRect()->height());
        dragLegendOrigin = mousePoint-customPlot->axisRect()->insetLayout()->insetRect(0).topLeft();
    }
}


void Chart::mouseReleaseSignal(QMouseEvent *event)
{
    Q_UNUSED(event)
    draggingLegend = false;
    customPlot->setInteraction(QCP::iRangeZoom,true);   // Включаем взаимодействие удаления/приближения
    customPlot->setInteraction(QCP::iRangeDrag, true);  // Включаем взаимодействие перетаскивания графика
}


void Chart::beforeReplot()
{
    // this is to prevent the legend from stretching if the plot is stretched.
    // Since we've set the inset placement to be ipFree, the width/height of the legend
    // is also defined in axisRect coordinates (0..1) and thus would stretch.
    // This is due to change in a future release (probably QCP 2.0) since it's basically a design mistake.
    customPlot->legend->setMaximumSize(customPlot->legend->minimumOuterSizeHint());
}


void Chart::on_pushButton_auto_scaling_clicked()
{
    customPlot->replot();
}
