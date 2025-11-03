#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QLabel>
#include <QMainWindow>
#include <fstream>
#include <istream>
#include <iostream>
#include <map>
#include <deque>

#include "chart.h"
#include "dialog_report_stend.h"
#include "limreport.h"


#include <QDir>
QT_BEGIN_NAMESPACE

class QModbusClient;
class QModbusReply;

namespace Ui {
class MainWindow;
class SettingsDialog;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:

//    float mbregistr_To_float(quint16 v0, quint16 v1);
    Chart *chart = nullptr;
    Chart *chartRPM = nullptr;
    LimReport *l = nullptr;

    Dialog_report *dialog_report;

    Ui::MainWindow *m_ui = nullptr;
    QLabel *m_status = nullptr;

    std::vector<Chart::DATA> load_table_string(QString &name);

private slots:

//    void openSerialPorts();
//    void closeSerialPorts();
//    void slotTimerDisplayUpdate();
//    void read_search_RWD_answer();

//    void slotTimerReadMBRWD();
//    void slotStopRWD();

//    void sendStopRWD(int layer);
//    void sendStartRWDPosition(int layer, int position, int power);
//    void sendStartRWDTime(int layer, int time, int direction, int power);
//    void sendDownhollePowerOff(bool main, bool power);

//    void readMBRWD(quint16 reg, qint16 size, quint8 server_address_rwd_surface, QModbusClient *mbclient);
//    void readReadyMBRWD();
//    void on_actionRWD_clear_triggered();
//    void on_pushButton_set_0_clicked();
//    void on_pushButton_sert_100_clicked();
//    void on_open_SQL_RWD_triggered();
//    void on_save_log_RWD_triggered();
//    void on_openlog_RWD_Csv_triggered();

//    void responseWB();
//    void responseWBCoils();

//    void about();
//    void on_action_report_template_triggered();
//    void on_search_RWD_clicked();
//    void on_set_RWD_clicked();

    void on_action_open_pkg_triggered();
    void on_action_print_report_triggered();
    void on_action_reset_triggered();
};
#endif // MAINWINDOW_H
