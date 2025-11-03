#include "rwd.h"
#include "ui_rwd.h"

RWD::RWD(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::RWD)
{
    ui->setupUi(this);
    chartRWD = new Chart_RWD();
    ui->verticalLayout_chart_RWD->addWidget(chartRWD);
}


RWD::~RWD()
{
    delete ui;
}



std::vector<QString> RWD::getLegendData()
{
    return chartRWD->getLegendData();
}

QString RWD::getNameChart()
{
    return chartRWD->getName();
}

void RWD::clearChart()
{
    chartRWD->clear();
}

void RWD::resizeChartX(QDateTime time_start, QDateTime time_end)
{
    chartRWD->resizeX(time_start, time_end);
}

QTableWidgetItem *RWD::createItem(const QString &str)
{
    QFont font;
    font.setPointSize(8); // this for setting font size

    auto item = new QTableWidgetItem(str);
    item->setTextAlignment(Qt::AlignHCenter);
    item->setFont(font);
    return item;
}




void RWD::clearData()
{
    this->clearChart();

    while (tab_RWD->rowCount())
        tab_RWD->removeRow(0);
}



