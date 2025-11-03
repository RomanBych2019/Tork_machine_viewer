#include "dialog_report_stend.h"
#include "ui_dialog_report_stend.h"
#include <QDebug>
#include <QFileDialog>
#include <QSettings>

Dialog_report::Dialog_report(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Dialog_report_stend)
{
    ui->setupUi(this);
    setWindowTitle("Протокол испытания давление");

    QSettings users ("ini/user.ini", QSettings::IniFormat);
    users.setIniCodec("UTF-8");
    QString str = users.value("Operators").toString();
    QStringList strList = str.split('\n');
    ui->testOperator->addItems(strList);
    str = users.value("Engineers").toString();
    strList = str.split('\n');
//    ui->testEngineer->addItems(strList);
}


void Dialog_report::set_prodCode(QString prodCode)
{
    auto n = prodCode.indexOf("_№");
    data.material = prodCode;

    if (n < prodCode.size() && n >= 0)
    {
        data.material.remove(n, prodCode.size());
        data.serialNumber = prodCode;
        data.serialNumber.remove(0, n+1);
        ui->serialNumber->setText(data.serialNumber);
    }
    //    ui->prodCode->setText(data.material);
}

void Dialog_report::updateMax(double max, double opt, double min)
{
    ui->label_Min->setText("Минимальный крутящий момент: " + QString::number(min, 'f', 1) + " кН*м");
    ui->label_Opt->setText("Оптимальный крутящий момент: " + QString::number(opt, 'f', 1) + " кН*м");
    ui->label_Max->setText("Максимальный крутящий момент: " + QString::number(max, 'f', 1) + " кН*м");
}


Dialog_report::~Dialog_report()
{
    delete ui;
}


Dialog_report::Set_report Dialog_report::get_data()
{
//    Set_report data{};
    data.detail = ui->detail->text();
    data.material = ui->material->text();
    data.serialNumber = ui->serialNumber->text();
    data.testOperator = ui->testOperator->currentText();
//    data.testEngineer = ui->testEngineer->currentText();
    data.operationNumber = ui->operationNumber->text();
    data.customer = ui->customer->text();
    data.typeOfLubricant = ui->typeOfLubricant->text();
    data.threadType = ui->threadType->text();
    data.typeOfLubricant = ui->typeOfLubricant->text();
    data.threadSize = ui->threadSize->text();
    data.threadDirection = ui->threadDirection->text();
    data.wallThickness = ui->wallThickness->text();
    data.clampingForce = ui->clampingForce->text();
    data.strengthGroup = ui->strengthGroup->text();
    auto time_start = ui->dateTimeEdit->dateTime();
    data.timeStart = time_start.toString("dd.MM.yyyy hh:mm");

    return data;
//    emit press_ok();
}


void Dialog_report::on_clear_clicked()
{
    ui->detail->clear();
    ui->material->clear();
    ui->serialNumber->clear();
    ui->serialNumber->clear();
    ui->customer->clear();
    ui->typeOfLubricant->clear();
    ui->threadSize->clear();
    ui->threadDirection->clear();
    ui->wallThickness->clear();
    ui->strengthGroup->clear();
    ui->threadType->clear();
    ui->operationNumber->clear();
    ui->clampingForce->clear();
    ui->testOperator->setCurrentIndex(0);
//    ui->testEngineer->setCurrentIndex(0);
}


void Dialog_report::on_pushButton_load_clicked()
{
    QString file_name = QFileDialog::getOpenFileName(this, "Выбрать шаблон", "", " INI(*.ini);; All files (*.*);");
    //Чтение данный из файла
    QSettings settings (file_name, QSettings::IniFormat);
    settings.setIniCodec("UTF-8");
    settings.beginGroup("Settings");
    ui->detail->setText(settings.value("detail").toString());
    ui->material->setText(settings.value("material").toString());
    ui->serialNumber->setText(settings.value("serialNumber").toString());
    ui->customer->setText(settings.value("customer").toString());
    ui->operationNumber->setText(settings.value("operationNumber").toString());
    ui->threadType->setText(settings.value("threadType").toString());
    ui->typeOfLubricant->setText(settings.value("typeOfLubricant").toString());
    ui->threadSize->setText(settings.value("threadSize").toString());
    ui->threadDirection->setText(settings.value("threadDirection").toString());
    ui->wallThickness->setText(settings.value("wallThickness").toString());
    ui->clampingForce->setText(settings.value("clampingForce").toString());
    ui->strengthGroup->setText(settings.value("strengthGroup").toString());
    settings.endGroup();
}


void Dialog_report::on_pushButton_save_clicked()
{
    QString file_name = QFileDialog::getSaveFileName(this, tr("Сохранить шаблон"), "", "INI(*.ini);;All Files (*.*)");
    //Запись в файл настроек
    QSettings settings(file_name, QSettings::IniFormat);
    settings.setIniCodec("UTF-8");
    settings.beginGroup("Settings");
    settings.setValue( "detail", ui->detail->text());
    settings.setValue( "material", ui->material->text());
    settings.setValue( "serialNumber", ui->serialNumber->text());
    settings.setValue( "customer", ui->customer->text());
    settings.setValue( "operationNumber", ui->operationNumber->text());
    settings.setValue( "threadType", ui->threadType->text());
    settings.setValue( "typeOfLubricant", ui->typeOfLubricant->text());
    settings.setValue( "threadSize", ui->threadSize->text());
    settings.setValue( "threadDirection", ui->threadDirection->text());
    settings.setValue( "wallThickness", ui->wallThickness->text());
    settings.setValue( "clampingForce", ui->clampingForce->text());
    settings.setValue( "strengthGroup", ui->strengthGroup->text());
    settings.endGroup();
}

