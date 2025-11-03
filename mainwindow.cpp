#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include <QLabel>
#include <QMessageBox>
#include <QStringList>
//#include <QTimer>
#include <string.h>
#include <fcntl.h>
#include <QFileDialog>

using namespace std;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), m_ui(new Ui::MainWindow),
      m_status(new QLabel)
{
    m_ui->setupUi(this);
    this->setWindowTitle(QDir::currentPath());

    chart = new Chart(nametork);
    m_ui->gridLayout_chart->addWidget(chart);
    chartRPM = new Chart(nameRPM);
    m_ui->gridLayout_chart->addWidget(chartRPM);

    dialog_report = new Dialog_report(nullptr);
    m_ui->gridLayout_report->addWidget(dialog_report);

    l = new LimReport;
}

MainWindow::~MainWindow() { delete m_ui; }


//float MainWindow::mbregistr_To_float(quint16 v0, quint16 v1) {
//    quint16 valBuf[2] = {v1, v0};
//    float res = *(float *)valBuf;
//    return res;
//}


/*  парсинг файла *.PKG  */
std::vector<Chart::DATA> MainWindow::load_table_string(QString &name) {

    qDebug() << name;
    std::vector<quint8> dat{};
    quint8 value = 0;

    QFile readFile(name);
    if (readFile.open(QIODevice::ReadOnly)) {
        QDataStream in(&readFile);
        while (!in.atEnd()) {
            in.setByteOrder(QDataStream::LittleEndian);
            in >> value;
            dat.push_back(value);
        }
    }

    Chart::DATA d{};

    quint8 counterBuf[4] = {dat.at(1041), dat.at(1042), dat.at(1043), dat.at(1044)}; // количество точек
    quint32 counter = *(quint32 *)counterBuf;

    quint8 Bufdouble[8] = {dat.at(993), dat.at(994), dat.at(995), dat.at(996),
                           dat.at(997), dat.at(998), dat.at(999), dat.at(1000)}; // минимальный момент
    d.min = *(double *)Bufdouble;

    Bufdouble[0] = dat.at(1001);    // максимальный момент
    Bufdouble[1] = dat.at(1002);
    Bufdouble[2] = dat.at(1003);
    Bufdouble[3] = dat.at(1004);
    Bufdouble[4] = dat.at(1005);
    Bufdouble[5] = dat.at(1006);
    Bufdouble[6] = dat.at(1007);
    Bufdouble[7] = dat.at(1008);
    d.max = *(double *)Bufdouble;

    Bufdouble[0] = dat.at(1009);    // оптимальный момент
    Bufdouble[1] = dat.at(1010);
    Bufdouble[2] = dat.at(1011);
    Bufdouble[3] = dat.at(1012);
    Bufdouble[4] = dat.at(1013);
    Bufdouble[5] = dat.at(1014);
    Bufdouble[6] = dat.at(1015);
    Bufdouble[7] = dat.at(1016);
    d.optima = *(double *)Bufdouble;

    dialog_report->data.torqueMax = d.max;
    qDebug() << d.optima;
    dialog_report->data.torqueOpt = d.optima;
    dialog_report->data.torqueMin = d.min;

    dialog_report->updateMax( d.max, d.optima, d.min);

//    int beg = 1045 + counter * 8; // 1045 - адрес начала данных
    int beg = 1045; // 1045 - адрес начала данных
    std::vector<Chart::DATA>result{};

    for (int i = 0; i < counter * 8;)
    {
        int adr = beg + counter * 8 + i;
        quint8 valBuf[8] = {dat.at(adr), dat.at(adr+1), dat.at(adr+2), dat.at(adr+3),
                            dat.at(adr+4), dat.at(adr+5), dat.at(adr+6), dat.at(adr+7)};
        d.dataTorc = *(double *)valBuf;

        adr = beg + i;
        quint8 valBuf_[8] = {dat.at(adr), dat.at(adr+1), dat.at(adr+2), dat.at(adr+3),
                                    dat.at(adr+4), dat.at(adr+5), dat.at(adr+6), dat.at(adr+7)};
        d.dataRPM = *(double *)valBuf_;

        result.push_back(d);
        i+=8;
    }

    readFile.close();

    return result;

}

/*  загрузка файла PKG и вывод графика по нему  */
void MainWindow::on_action_open_pkg_triggered()
{
    QString file_name;
    file_name = QFileDialog::getOpenFileName(this, "Выбрать тест", "", "KGP (*.kgp);; All files (*.*);");

    if (file_name.isNull()) {
        statusBar()->showMessage(tr("Файл с данными не выбран"), 10000);
        return;
    }


    std::vector<Chart::DATA> table = load_table_string(file_name);

    if (table.empty()) {
        statusBar()->showMessage(tr("Ошибка загрузки файла"), 10000);
        return;
    }

    for (auto d : table)
        chart->update(d);
//    chart->updateMinMax(table.at(0));
    chart->findMax();
    chart->rescale();

    for (auto d : table)
        chartRPM->update(d);
//    chartRPM->updateMinMax(table.at(0));
    chartRPM->findMax();
    chartRPM->rescale();
}

/*  печать отчета  */
void MainWindow::on_action_print_report_triggered()
{
    chart->save_image_report();
    chartRPM->save_image_report();

    dialog_report->data.torque_image_patch = chart->get_chart_image_patch();
    dialog_report->data.rpm_image_patch = chartRPM->get_chart_image_patch();
    l->setData(dialog_report->get_data());
    l->show();
}


void MainWindow::on_action_reset_triggered()
{
    chart->clear();
    chartRPM->clear();
}

