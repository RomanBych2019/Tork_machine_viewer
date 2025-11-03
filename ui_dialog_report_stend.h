/********************************************************************************
** Form generated from reading UI file 'dialog_report_stend.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_REPORT_STEND_H
#define UI_DIALOG_REPORT_STEND_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Dialog_report_stend
{
public:
    QGridLayout *gridLayout_3;
    QLineEdit *serialNumber;
    QLabel *label_10;
    QLabel *label_Max;
    QLabel *label_2;
    QLabel *label_9;
    QComboBox *testOperator;
    QLabel *label_Min;
    QLineEdit *material;
    QGridLayout *gridLayout_5;
    QPushButton *clear;
    QPushButton *pushButton_save;
    QPushButton *pushButton_load;
    QLabel *label_14;
    QLabel *label_15;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLineEdit *wallThickness;
    QLabel *label_3;
    QDateTimeEdit *dateTimeEdit;
    QLineEdit *strengthGroup;
    QLabel *label;
    QLineEdit *operationNumber;
    QLineEdit *customer;
    QLabel *label_Opt;
    QLineEdit *threadSize;
    QLineEdit *threadDirection;
    QLineEdit *threadType;
    QLabel *label_19;
    QLabel *label_13;
    QLabel *label_12;
    QLineEdit *detail;
    QLabel *label_11;
    QLineEdit *clampingForce;
    QLineEdit *typeOfLubricant;

    void setupUi(QDialog *Dialog_report_stend)
    {
        if (Dialog_report_stend->objectName().isEmpty())
            Dialog_report_stend->setObjectName(QString::fromUtf8("Dialog_report_stend"));
        Dialog_report_stend->resize(438, 949);
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Dialog_report_stend->sizePolicy().hasHeightForWidth());
        Dialog_report_stend->setSizePolicy(sizePolicy);
        Dialog_report_stend->setMinimumSize(QSize(300, 700));
        Dialog_report_stend->setMaximumSize(QSize(65535, 65535));
        gridLayout_3 = new QGridLayout(Dialog_report_stend);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(-1, 0, -1, 0);
        serialNumber = new QLineEdit(Dialog_report_stend);
        serialNumber->setObjectName(QString::fromUtf8("serialNumber"));

        gridLayout_3->addWidget(serialNumber, 3, 0, 1, 2);

        label_10 = new QLabel(Dialog_report_stend);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout_3->addWidget(label_10, 12, 0, 1, 1);

        label_Max = new QLabel(Dialog_report_stend);
        label_Max->setObjectName(QString::fromUtf8("label_Max"));

        gridLayout_3->addWidget(label_Max, 24, 0, 1, 2);

        label_2 = new QLabel(Dialog_report_stend);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout_3->addWidget(label_2, 2, 0, 1, 1);

        label_9 = new QLabel(Dialog_report_stend);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout_3->addWidget(label_9, 16, 0, 1, 1);

        testOperator = new QComboBox(Dialog_report_stend);
        testOperator->setObjectName(QString::fromUtf8("testOperator"));

        gridLayout_3->addWidget(testOperator, 28, 1, 1, 1);

        label_Min = new QLabel(Dialog_report_stend);
        label_Min->setObjectName(QString::fromUtf8("label_Min"));

        gridLayout_3->addWidget(label_Min, 26, 0, 1, 2);

        material = new QLineEdit(Dialog_report_stend);
        material->setObjectName(QString::fromUtf8("material"));

        gridLayout_3->addWidget(material, 7, 0, 1, 2);

        gridLayout_5 = new QGridLayout();
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        clear = new QPushButton(Dialog_report_stend);
        clear->setObjectName(QString::fromUtf8("clear"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(clear->sizePolicy().hasHeightForWidth());
        clear->setSizePolicy(sizePolicy1);
        clear->setMinimumSize(QSize(0, 50));

        gridLayout_5->addWidget(clear, 0, 4, 1, 1);

        pushButton_save = new QPushButton(Dialog_report_stend);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));
        sizePolicy1.setHeightForWidth(pushButton_save->sizePolicy().hasHeightForWidth());
        pushButton_save->setSizePolicy(sizePolicy1);
        pushButton_save->setMinimumSize(QSize(0, 50));

        gridLayout_5->addWidget(pushButton_save, 0, 3, 1, 1);

        pushButton_load = new QPushButton(Dialog_report_stend);
        pushButton_load->setObjectName(QString::fromUtf8("pushButton_load"));
        sizePolicy1.setHeightForWidth(pushButton_load->sizePolicy().hasHeightForWidth());
        pushButton_load->setSizePolicy(sizePolicy1);
        pushButton_load->setMinimumSize(QSize(0, 50));

        gridLayout_5->addWidget(pushButton_load, 0, 2, 1, 1);


        gridLayout_3->addLayout(gridLayout_5, 30, 0, 1, 2);

        label_14 = new QLabel(Dialog_report_stend);
        label_14->setObjectName(QString::fromUtf8("label_14"));

        gridLayout_3->addWidget(label_14, 8, 0, 1, 1);

        label_15 = new QLabel(Dialog_report_stend);
        label_15->setObjectName(QString::fromUtf8("label_15"));

        gridLayout_3->addWidget(label_15, 4, 0, 1, 1);

        label_5 = new QLabel(Dialog_report_stend);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout_3->addWidget(label_5, 14, 0, 1, 1);

        label_6 = new QLabel(Dialog_report_stend);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout_3->addWidget(label_6, 10, 0, 1, 1);

        label_7 = new QLabel(Dialog_report_stend);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout_3->addWidget(label_7, 28, 0, 1, 1);

        wallThickness = new QLineEdit(Dialog_report_stend);
        wallThickness->setObjectName(QString::fromUtf8("wallThickness"));
        wallThickness->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(wallThickness, 19, 0, 1, 2);

        label_3 = new QLabel(Dialog_report_stend);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout_3->addWidget(label_3, 6, 0, 1, 1);

        dateTimeEdit = new QDateTimeEdit(Dialog_report_stend);
        dateTimeEdit->setObjectName(QString::fromUtf8("dateTimeEdit"));
        dateTimeEdit->setDate(QDate(2025, 1, 1));
        dateTimeEdit->setMaximumDate(QDate(2050, 12, 31));
        dateTimeEdit->setMinimumDate(QDate(2024, 9, 14));
        dateTimeEdit->setCalendarPopup(true);

        gridLayout_3->addWidget(dateTimeEdit, 27, 1, 1, 1);

        strengthGroup = new QLineEdit(Dialog_report_stend);
        strengthGroup->setObjectName(QString::fromUtf8("strengthGroup"));
        strengthGroup->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(strengthGroup, 23, 0, 1, 2);

        label = new QLabel(Dialog_report_stend);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout_3->addWidget(label, 0, 0, 1, 1);

        operationNumber = new QLineEdit(Dialog_report_stend);
        operationNumber->setObjectName(QString::fromUtf8("operationNumber"));

        gridLayout_3->addWidget(operationNumber, 5, 0, 1, 2);

        customer = new QLineEdit(Dialog_report_stend);
        customer->setObjectName(QString::fromUtf8("customer"));

        gridLayout_3->addWidget(customer, 9, 0, 1, 2);

        label_Opt = new QLabel(Dialog_report_stend);
        label_Opt->setObjectName(QString::fromUtf8("label_Opt"));

        gridLayout_3->addWidget(label_Opt, 25, 0, 1, 2);

        threadSize = new QLineEdit(Dialog_report_stend);
        threadSize->setObjectName(QString::fromUtf8("threadSize"));
        threadSize->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(threadSize, 13, 0, 1, 2);

        threadDirection = new QLineEdit(Dialog_report_stend);
        threadDirection->setObjectName(QString::fromUtf8("threadDirection"));
        threadDirection->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(threadDirection, 15, 0, 1, 2);

        threadType = new QLineEdit(Dialog_report_stend);
        threadType->setObjectName(QString::fromUtf8("threadType"));
        threadType->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(threadType, 11, 0, 1, 2);

        label_19 = new QLabel(Dialog_report_stend);
        label_19->setObjectName(QString::fromUtf8("label_19"));

        gridLayout_3->addWidget(label_19, 27, 0, 1, 1);

        label_13 = new QLabel(Dialog_report_stend);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        gridLayout_3->addWidget(label_13, 22, 0, 1, 1);

        label_12 = new QLabel(Dialog_report_stend);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        gridLayout_3->addWidget(label_12, 20, 0, 1, 1);

        detail = new QLineEdit(Dialog_report_stend);
        detail->setObjectName(QString::fromUtf8("detail"));

        gridLayout_3->addWidget(detail, 1, 0, 1, 2);

        label_11 = new QLabel(Dialog_report_stend);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        gridLayout_3->addWidget(label_11, 18, 0, 1, 1);

        clampingForce = new QLineEdit(Dialog_report_stend);
        clampingForce->setObjectName(QString::fromUtf8("clampingForce"));
        clampingForce->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(clampingForce, 21, 0, 1, 2);

        typeOfLubricant = new QLineEdit(Dialog_report_stend);
        typeOfLubricant->setObjectName(QString::fromUtf8("typeOfLubricant"));
        typeOfLubricant->setStyleSheet(QString::fromUtf8("background-color: rgb(208, 208, 208);"));

        gridLayout_3->addWidget(typeOfLubricant, 17, 0, 1, 2);


        retranslateUi(Dialog_report_stend);

        QMetaObject::connectSlotsByName(Dialog_report_stend);
    } // setupUi

    void retranslateUi(QDialog *Dialog_report_stend)
    {
        Dialog_report_stend->setWindowTitle(QCoreApplication::translate("Dialog_report_stend", "Dialog", nullptr));
        serialNumber->setStyleSheet(QCoreApplication::translate("Dialog_report_stend", "background-color: rgb(208, 208, 208);", nullptr));
        serialNumber->setText(QString());
        label_10->setText(QCoreApplication::translate("Dialog_report_stend", "\320\240\320\260\320\267\320\274\320\265\321\200 \321\200\320\265\320\267\321\214\320\261\321\213", nullptr));
        label_Max->setText(QCoreApplication::translate("Dialog_report_stend", "\320\234\320\260\320\272\321\201\320\270\320\274\320\260\320\273\321\214\320\275\321\213\320\271 \320\272\321\200\321\203\321\202\321\217\321\211\320\270\320\271 \320\274\320\276\320\274\320\265\320\275\321\202", nullptr));
        label_2->setText(QCoreApplication::translate("Dialog_report_stend", "\320\235\320\276\320\274\320\265\321\200", nullptr));
        label_9->setText(QCoreApplication::translate("Dialog_report_stend", "\320\242\320\270\320\277 \321\201\320\274\320\260\320\267\320\272\320\270", nullptr));
        label_Min->setText(QCoreApplication::translate("Dialog_report_stend", "\320\234\320\270\320\275\320\270\320\274\320\260\320\273\321\214\320\275\321\213\320\271 \320\272\321\200\321\203\321\202\321\217\321\211\320\270\320\271 \320\274\320\276\320\274\320\265\320\275\321\202", nullptr));
        material->setStyleSheet(QCoreApplication::translate("Dialog_report_stend", "background-color: rgb(208, 208, 208);", nullptr));
        material->setText(QString());
        clear->setText(QCoreApplication::translate("Dialog_report_stend", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214", nullptr));
        pushButton_save->setText(QCoreApplication::translate("Dialog_report_stend", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        pushButton_load->setText(QCoreApplication::translate("Dialog_report_stend", "\320\227\320\260\320\263\321\200\321\203\320\267\320\270\321\202\321\214 \320\276\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
        label_14->setText(QCoreApplication::translate("Dialog_report_stend", "\320\227\320\260\320\272\320\260\320\267\321\207\320\270\320\272", nullptr));
        label_15->setText(QCoreApplication::translate("Dialog_report_stend", "\320\235\320\276\320\274\320\265\321\200 \320\276\320\277\320\265\321\200\320\260\321\206\320\270\320\270", nullptr));
        label_5->setText(QCoreApplication::translate("Dialog_report_stend", "\320\235\320\260\320\277\321\200\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \321\200\320\265\320\267\320\261\321\213", nullptr));
        label_6->setText(QCoreApplication::translate("Dialog_report_stend", "\320\242\320\270\320\277 \321\200\320\265\320\267\321\214\320\261\321\213", nullptr));
        label_7->setText(QCoreApplication::translate("Dialog_report_stend", "\320\236\320\277\320\265\321\200\320\260\321\202\320\276\321\200", nullptr));
        wallThickness->setText(QString());
        label_3->setText(QCoreApplication::translate("Dialog_report_stend", "\320\234\320\260\321\202\320\265\321\200\320\270\320\260\320\273", nullptr));
        strengthGroup->setText(QString());
        label->setText(QCoreApplication::translate("Dialog_report_stend", "\320\224\320\265\321\202\320\260\320\273\321\214", nullptr));
        operationNumber->setStyleSheet(QCoreApplication::translate("Dialog_report_stend", "background-color: rgb(208, 208, 208);", nullptr));
        customer->setStyleSheet(QCoreApplication::translate("Dialog_report_stend", "background-color: rgb(208, 208, 208);", nullptr));
        label_Opt->setText(QCoreApplication::translate("Dialog_report_stend", "\320\236\320\277\321\202\320\270\320\274\320\260\320\273\321\214\320\275\321\213\320\271 \320\272\321\200\321\203\321\202\321\217\321\211\320\270\320\271 \320\274\320\276\320\274\320\265\320\275\321\202", nullptr));
        threadSize->setText(QString());
        threadType->setText(QString());
        label_19->setText(QCoreApplication::translate("Dialog_report_stend", "\320\224\320\260\321\202\320\260/\320\262\321\200\320\265\320\274\321\217 \320\270\321\201\320\277\321\213\321\202\320\260\320\275\320\270\321\217", nullptr));
        label_13->setText(QCoreApplication::translate("Dialog_report_stend", "\320\223\321\200\321\203\320\277\320\277\320\260 \320\277\321\200\320\276\321\207\320\275\320\276\321\201\321\202\320\270", nullptr));
        label_12->setText(QCoreApplication::translate("Dialog_report_stend", "\320\243\321\201\320\270\320\273\320\270\320\265 \320\267\320\260\320\266\320\270\320\274\320\260 \320\272\320\273\321\216\321\207\320\260", nullptr));
        detail->setStyleSheet(QCoreApplication::translate("Dialog_report_stend", "background-color: rgb(208, 208, 208);", nullptr));
        label_11->setText(QCoreApplication::translate("Dialog_report_stend", "\320\242\320\276\320\273\321\211\320\270\320\275\320\260 \321\201\321\202\320\265\320\275\320\272\320\270", nullptr));
        clampingForce->setText(QString());
        typeOfLubricant->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Dialog_report_stend: public Ui_Dialog_report_stend {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_REPORT_STEND_H
