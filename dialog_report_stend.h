#ifndef DIALOG_REPORT_STEND_H
#define DIALOG_REPORT_STEND_H

#include <QDialog>
#include <QTableWidget>

namespace Ui {
  class Dialog_report_stend;
}

class Dialog_report : public QDialog
{
  Q_OBJECT

public:
  explicit Dialog_report(QWidget *parent = nullptr);

    QTableWidget* getTablePic();

    struct Set_report {
        QString detail;             //  Деталь
        QString material;           //  Материал
        QString serialNumber;       //  Серийный номер
        QString customer;           //  заказчик
        QString operationNumber;    //  номер операции
        QString threadType;         //  Тип резьбы
        QString typeOfLubricant;    //  Тип смазки
        QString threadSize;         //  Размер резьбы
        QString threadDirection;    //  Направление резьбы
        QString wallThickness;      //  Толщина стенки
        QString clampingForce;      //  Усилие зажима
        QString strengthGroup;      //  Группа прочности

        QString testOperator;       //  Оператор
        QString testEngineer;       //  Инженер
        QString information;        //  Прочая информация
        QString timeStart;          //  Время начала тестирования
        QString timeDuration;       //  Длительность тестирования
        QString timeEnd;            //  Время окончания тетирования
        QString sensor;             //  Измерительные приборы
        double torqueMax;          //  Максимальный крутящий момент
        double torqueMin;          //  Минимальный крутящий момент
        double torqueOpt;          //  Оптимальный крутящий момент
        QString info;               //  Прочая информация

        QString torque_image_patch; //  файл скриншота графика момент-время
        QString rpm_image_patch;    //  файл скриншота момент-обороты
    };

    Set_report data{};
    void set_prodCode(QString);
    void updateMax(double max, double opt, double min);


   Set_report get_data();
   ~Dialog_report();

//signals:
//    void press_ok();

private slots:
    void on_clear_clicked();
    void on_pushButton_load_clicked();
    void on_pushButton_save_clicked();

private:
  Ui::Dialog_report_stend *ui;

};

#endif // DIALOG_REPORT_STEND_H
