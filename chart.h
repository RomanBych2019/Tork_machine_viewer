#ifndef CHART_H
#define CHART_H

#include <QtCharts/QChartGlobal>
#include <QtCharts/QChart>
#include <QtCharts/QChartView>
#include <QtWidgets/QWidget>
#include <QtWidgets/QGraphicsWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGraphicsGridLayout>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGroupBox>
#include <QtCharts/QLineSeries>
#include <QDialog>
#include <QWidget>

#include "qcustomplot.h"

#include <QDebug>

#define nametork "Момент свинчивания - время"
#define nameRPM "Момент свинчивания - обороты"

QT_CHARTS_USE_NAMESPACE

namespace Ui {
class Chart;
}

class Chart : public QDialog
{
    Q_OBJECT

public:

    struct DATA{ // данные свинчивания
        QString name{};
        double min = 0.0, max = 0.0,  optima = 0.0, dataTorc = 0.0, dataRPM = 0.0;
    };

    explicit Chart(QString name = "", QWidget *parent = nullptr);
    void update(const DATA data);
    void updateMinMax (const DATA data);
    void replot();
    void rescale();
    void clear();
    void newGrid();
    QString get_chart_image_patch();
    void save_image_report();
    void resizeX(QDateTime time_start, QDateTime time_end);
    std::vector<QString> getLegendData();

    void findMax();

    ~Chart();

private:

    QString nameChart{};
    QMenu* m_menu;
    enum GRAPH{
        max = 0,
        optima = 1,
        min = 2,
        dataTorc = 3,
        COUNT = 4
    } GRAPH;

    QVector <QCPItemText*> label{};
    std::vector <std::vector<QString>>  label_legend {};
    std::vector <QCPItemLine*> lines {};
    std::vector <QCPItemTracer*> vec_tracer {};
    QCPItemText *allLabel;
    double coordXStart{};

    Ui::Chart *ui;

    quint32 counterTicks = 0;
    quint64 ticks = 0;
    const double RANGE_TICKS_TO_DISPLAY = 300.0;
    const float MAX_RANGE = 100.0;
    const float MIN_RANGE = -10.0;

    QString chart_image_patch;

    /*  двигаем легенду */
    bool draggingLegend;
    QPointF dragLegendOrigin;

    void addPodpis(QCPItemTracer *tr, double coordX, double coordY = 5.0);
    void deleteAllLegend();
    void addRectangleColor(QDateTime time_stop);

private slots:

    void slotRightMousePress (QMouseEvent *event);
    void slotAddPodpis(QMouseEvent *event);
    void on_pushButton_saveBMP_clicked();
    void on_checkBox_legend_stateChanged(int arg1);

    /*  двигаем легенду */
    void mouseMoveSignal(QMouseEvent *event);
    void mousePressSignal(QMouseEvent *event);
    void mouseReleaseSignal(QMouseEvent *event);
    void beforeReplot();

    void on_pushButton_auto_scaling_clicked();

signals:
    void isAveraging(int arg);

private:
    QList<QLineSeries *> m_series;
    std::vector<double> db;
    QCPTextElement *title;
    QChartView *m_chartView;
    QGridLayout *m_mainLayout;
    QGridLayout *m_fontLayout;

    QCustomPlot *customPlot;    // Объявляем графическое полотно
    QCPCurve *verticalLine;     // Объявляем объект для вертикальной линии
    QCPItemTracer *tracer;      // Трасировщик1 по точкам графика
    QCPItemTracer *tracer_2;    // Трасировщик2 (пунктирная линия) по точкам графика

    QVector <QCPGraph*> vec_grapics;

    void Range (double n);

    virtual void keyReleaseEvent(QKeyEvent *event);
    virtual void keyPressEvent(QKeyEvent *event);

};

#endif // CHART_NEW_H
