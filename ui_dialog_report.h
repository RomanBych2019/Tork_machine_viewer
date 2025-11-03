/********************************************************************************
** Form generated from reading UI file 'dialog_report.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_REPORT_H
#define UI_DIALOG_REPORT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Dialog_report
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLineEdit *description;
    QGridLayout *gridLayout;
    QLineEdit *prodCode;
    QLineEdit *serialNumber;
    QLabel *label_2;
    QLabel *label_3;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_3;
    QLabel *label_4;
    QLabel *label_9;
    QSpinBox *testWeight;
    QComboBox *meters;
    QLabel *label_5;
    QSpinBox *testTemperature;
    QSpinBox *testPressure;
    QLabel *label_10;
    QSpacerItem *horizontalSpacer;
    QLabel *label_6;
    QTextEdit *information;
    QGroupBox *groupBox_6;
    QGridLayout *gridLayout_5;
    QTableWidget *tableWidget_Pic;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *pushButton_addPic;
    QPushButton *pushButton_dellPic;
    QHBoxLayout *horizontalLayout_5;
    QGroupBox *groupBox_2;
    QHBoxLayout *horizontalLayout_2;
    QRadioButton *radioButton_press1;
    QRadioButton *radioButton_press2;
    QRadioButton *radioButton_press3;
    QRadioButton *radioButton_tenzo;
    QGroupBox *groupBox_5;
    QHBoxLayout *horizontalLayout_3;
    QRadioButton *radioButton_temper1;
    QRadioButton *radioButton_temper2;
    QRadioButton *radioButton_temper_none;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_4;
    QLabel *label_7;
    QComboBox *testEngineer;
    QLabel *label_8;
    QComboBox *testOperator;
    QHBoxLayout *horizontalLayout_6;
    QPushButton *clear;
    QSpacerItem *horizontalSpacer_2;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *Dialog_report)
    {
        if (Dialog_report->objectName().isEmpty())
            Dialog_report->setObjectName(QString::fromUtf8("Dialog_report"));
        Dialog_report->resize(720, 994);
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(72);
        sizePolicy.setVerticalStretch(200);
        sizePolicy.setHeightForWidth(Dialog_report->sizePolicy().hasHeightForWidth());
        Dialog_report->setSizePolicy(sizePolicy);
        Dialog_report->setMinimumSize(QSize(720, 200));
        Dialog_report->setMaximumSize(QSize(730, 1280));
        verticalLayout = new QVBoxLayout(Dialog_report);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        groupBox = new QGroupBox(Dialog_report);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout_2 = new QVBoxLayout(groupBox);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout_2->addWidget(label);

        description = new QLineEdit(groupBox);
        description->setObjectName(QString::fromUtf8("description"));

        verticalLayout_2->addWidget(description);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        prodCode = new QLineEdit(groupBox);
        prodCode->setObjectName(QString::fromUtf8("prodCode"));

        gridLayout->addWidget(prodCode, 1, 0, 1, 1);

        serialNumber = new QLineEdit(groupBox);
        serialNumber->setObjectName(QString::fromUtf8("serialNumber"));

        gridLayout->addWidget(serialNumber, 1, 1, 1, 1);

        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout->addWidget(label_3, 0, 1, 1, 1);


        verticalLayout_2->addLayout(gridLayout);

        groupBox_3 = new QGroupBox(groupBox);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Maximum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(groupBox_3->sizePolicy().hasHeightForWidth());
        groupBox_3->setSizePolicy(sizePolicy1);
        groupBox_3->setMaximumSize(QSize(16777215, 110));
        gridLayout_3 = new QGridLayout(groupBox_3);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout_3->addWidget(label_4, 0, 1, 1, 1);

        label_9 = new QLabel(groupBox_3);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        gridLayout_3->addWidget(label_9, 0, 2, 1, 1);

        testWeight = new QSpinBox(groupBox_3);
        testWeight->setObjectName(QString::fromUtf8("testWeight"));
        testWeight->setMaximum(9999);
        testWeight->setSingleStep(100);
        testWeight->setStepType(QAbstractSpinBox::DefaultStepType);
        testWeight->setValue(0);
        testWeight->setDisplayIntegerBase(10);

        gridLayout_3->addWidget(testWeight, 1, 2, 1, 1);

        meters = new QComboBox(groupBox_3);
        meters->addItem(QString());
        meters->addItem(QString());
        meters->setObjectName(QString::fromUtf8("meters"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(30);
        sizePolicy2.setHeightForWidth(meters->sizePolicy().hasHeightForWidth());
        meters->setSizePolicy(sizePolicy2);
        meters->setMinimumSize(QSize(0, 35));

        gridLayout_3->addWidget(meters, 1, 4, 1, 1);

        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout_3->addWidget(label_5, 0, 0, 1, 1);

        testTemperature = new QSpinBox(groupBox_3);
        testTemperature->setObjectName(QString::fromUtf8("testTemperature"));
        testTemperature->setMaximum(150);
        testTemperature->setValue(20);

        gridLayout_3->addWidget(testTemperature, 1, 1, 1, 1);

        testPressure = new QSpinBox(groupBox_3);
        testPressure->setObjectName(QString::fromUtf8("testPressure"));
        testPressure->setSuffix(QString::fromUtf8(""));
        testPressure->setPrefix(QString::fromUtf8(""));
        testPressure->setMaximum(999);
        testPressure->setSingleStep(10);
        testPressure->setStepType(QAbstractSpinBox::DefaultStepType);
        testPressure->setValue(0);
        testPressure->setDisplayIntegerBase(10);

        gridLayout_3->addWidget(testPressure, 1, 0, 1, 1);

        label_10 = new QLabel(groupBox_3);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        gridLayout_3->addWidget(label_10, 0, 4, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_3->addItem(horizontalSpacer, 1, 3, 1, 1);


        verticalLayout_2->addWidget(groupBox_3);

        label_6 = new QLabel(groupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        verticalLayout_2->addWidget(label_6);

        information = new QTextEdit(groupBox);
        information->setObjectName(QString::fromUtf8("information"));

        verticalLayout_2->addWidget(information);

        groupBox_6 = new QGroupBox(groupBox);
        groupBox_6->setObjectName(QString::fromUtf8("groupBox_6"));
        gridLayout_5 = new QGridLayout(groupBox_6);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        tableWidget_Pic = new QTableWidget(groupBox_6);
        tableWidget_Pic->setObjectName(QString::fromUtf8("tableWidget_Pic"));
        tableWidget_Pic->verticalHeader()->setVisible(false);

        gridLayout_5->addWidget(tableWidget_Pic, 1, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        pushButton_addPic = new QPushButton(groupBox_6);
        pushButton_addPic->setObjectName(QString::fromUtf8("pushButton_addPic"));

        horizontalLayout_4->addWidget(pushButton_addPic);

        pushButton_dellPic = new QPushButton(groupBox_6);
        pushButton_dellPic->setObjectName(QString::fromUtf8("pushButton_dellPic"));

        horizontalLayout_4->addWidget(pushButton_dellPic);


        gridLayout_5->addLayout(horizontalLayout_4, 0, 0, 1, 1);


        verticalLayout_2->addWidget(groupBox_6);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        groupBox_2 = new QGroupBox(groupBox);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        horizontalLayout_2 = new QHBoxLayout(groupBox_2);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        radioButton_press1 = new QRadioButton(groupBox_2);
        radioButton_press1->setObjectName(QString::fromUtf8("radioButton_press1"));
        radioButton_press1->setChecked(true);

        horizontalLayout_2->addWidget(radioButton_press1);

        radioButton_press2 = new QRadioButton(groupBox_2);
        radioButton_press2->setObjectName(QString::fromUtf8("radioButton_press2"));

        horizontalLayout_2->addWidget(radioButton_press2);

        radioButton_press3 = new QRadioButton(groupBox_2);
        radioButton_press3->setObjectName(QString::fromUtf8("radioButton_press3"));

        horizontalLayout_2->addWidget(radioButton_press3);

        radioButton_tenzo = new QRadioButton(groupBox_2);
        radioButton_tenzo->setObjectName(QString::fromUtf8("radioButton_tenzo"));

        horizontalLayout_2->addWidget(radioButton_tenzo);


        horizontalLayout_5->addWidget(groupBox_2);

        groupBox_5 = new QGroupBox(groupBox);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        horizontalLayout_3 = new QHBoxLayout(groupBox_5);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        radioButton_temper1 = new QRadioButton(groupBox_5);
        radioButton_temper1->setObjectName(QString::fromUtf8("radioButton_temper1"));
        radioButton_temper1->setCheckable(true);
        radioButton_temper1->setChecked(true);

        horizontalLayout_3->addWidget(radioButton_temper1);

        radioButton_temper2 = new QRadioButton(groupBox_5);
        radioButton_temper2->setObjectName(QString::fromUtf8("radioButton_temper2"));
        radioButton_temper2->setEnabled(false);

        horizontalLayout_3->addWidget(radioButton_temper2);

        radioButton_temper_none = new QRadioButton(groupBox_5);
        radioButton_temper_none->setObjectName(QString::fromUtf8("radioButton_temper_none"));

        horizontalLayout_3->addWidget(radioButton_temper_none);


        horizontalLayout_5->addWidget(groupBox_5);


        verticalLayout_2->addLayout(horizontalLayout_5);

        groupBox_4 = new QGroupBox(groupBox);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        groupBox_4->setMaximumSize(QSize(16777215, 110));
        gridLayout_4 = new QGridLayout(groupBox_4);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label_7 = new QLabel(groupBox_4);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout_4->addWidget(label_7, 2, 0, 1, 1);

        testEngineer = new QComboBox(groupBox_4);
        testEngineer->addItem(QString());
        testEngineer->addItem(QString());
        testEngineer->addItem(QString());
        testEngineer->addItem(QString());
        testEngineer->addItem(QString());
        testEngineer->setObjectName(QString::fromUtf8("testEngineer"));

        gridLayout_4->addWidget(testEngineer, 3, 1, 1, 1);

        label_8 = new QLabel(groupBox_4);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout_4->addWidget(label_8, 2, 1, 1, 1);

        testOperator = new QComboBox(groupBox_4);
        testOperator->addItem(QString());
        testOperator->addItem(QString());
        testOperator->addItem(QString());
        testOperator->setObjectName(QString::fromUtf8("testOperator"));

        gridLayout_4->addWidget(testOperator, 3, 0, 1, 1);


        verticalLayout_2->addWidget(groupBox_4);


        horizontalLayout->addWidget(groupBox);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        clear = new QPushButton(Dialog_report);
        clear->setObjectName(QString::fromUtf8("clear"));
        QSizePolicy sizePolicy3(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(clear->sizePolicy().hasHeightForWidth());
        clear->setSizePolicy(sizePolicy3);

        horizontalLayout_6->addWidget(clear);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_2);

        buttonBox = new QDialogButtonBox(Dialog_report);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        horizontalLayout_6->addWidget(buttonBox);


        verticalLayout->addLayout(horizontalLayout_6);


        retranslateUi(Dialog_report);
        QObject::connect(buttonBox, SIGNAL(accepted()), Dialog_report, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Dialog_report, SLOT(reject()));

        QMetaObject::connectSlotsByName(Dialog_report);
    } // setupUi

    void retranslateUi(QDialog *Dialog_report)
    {
        Dialog_report->setWindowTitle(QCoreApplication::translate("Dialog_report", "Dialog", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Dialog_report", "\320\224\320\260\320\275\320\275\321\213\320\265 \320\264\320\273\321\217 \320\277\321\200\320\276\321\202\320\276\320\272\320\276\320\273\320\260 \320\270\321\201\320\277\321\213\321\202\320\260\320\275\320\270\321\217", nullptr));
        label->setText(QCoreApplication::translate("Dialog_report", "\320\236\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
        prodCode->setText(QString());
        serialNumber->setText(QString());
        label_2->setText(QCoreApplication::translate("Dialog_report", "\320\250\320\270\321\204\321\200 \320\270\320\267\320\264\320\265\320\273\320\270\321\217", nullptr));
        label_3->setText(QCoreApplication::translate("Dialog_report", "\320\241\320\265\321\200\320\270\320\271\320\275\321\213\320\271 \320\275\320\276\320\274\320\265\321\200", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("Dialog_report", "\320\237\320\260\321\200\320\260\320\274\320\265\321\202\321\200\321\213 \320\270\321\201\320\277\321\213\321\202\320\260\320\275\320\270\321\217", nullptr));
        label_4->setText(QCoreApplication::translate("Dialog_report", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260, \313\232C", nullptr));
        label_9->setText(QCoreApplication::translate("Dialog_report", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260, \320\272\320\263", nullptr));
        meters->setItemText(0, QCoreApplication::translate("Dialog_report", "\320\224\320\2345007\320\220-\320\224\320\230 \342\204\2263113", nullptr));
        meters->setItemText(1, QCoreApplication::translate("Dialog_report", "\320\224\320\2345007\320\220-\320\224\320\230 \342\204\2263113\n"
"\320\224\320\242\320\241224-\320\227\320\225100 \342\204\2264964", nullptr));

        label_5->setText(QCoreApplication::translate("Dialog_report", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265, \320\261\320\260\321\200", nullptr));
        label_10->setText(QCoreApplication::translate("Dialog_report", "\320\224\320\260\321\202\321\207\320\270\320\272\320\270", nullptr));
        label_6->setText(QCoreApplication::translate("Dialog_report", "\320\232\320\276\320\274\320\274\320\265\320\275\321\202\320\260\321\200\320\270\320\271", nullptr));
        information->setHtml(QCoreApplication::translate("Dialog_report", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        groupBox_6->setTitle(QCoreApplication::translate("Dialog_report", "\320\244\320\276\321\202\320\276", nullptr));
        pushButton_addPic->setText(QCoreApplication::translate("Dialog_report", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
        pushButton_dellPic->setText(QCoreApplication::translate("Dialog_report", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("Dialog_report", "\320\230\320\267\320\274\320\265\321\200\320\270\321\202\320\265\320\273\321\214\320\275\320\260\321\217 \320\273\320\270\320\275\320\270\321\217", nullptr));
        radioButton_press1->setText(QCoreApplication::translate("Dialog_report", "\320\224 1", nullptr));
        radioButton_press2->setText(QCoreApplication::translate("Dialog_report", "\320\224  2", nullptr));
        radioButton_press3->setText(QCoreApplication::translate("Dialog_report", "\320\223\320\260\320\267", nullptr));
        radioButton_tenzo->setText(QCoreApplication::translate("Dialog_report", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("Dialog_report", "\320\224\320\260\321\202\321\207\320\270\320\272 \321\202\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\321\213", nullptr));
        radioButton_temper1->setText(QCoreApplication::translate("Dialog_report", "\320\242  1", nullptr));
        radioButton_temper2->setText(QCoreApplication::translate("Dialog_report", "\320\242  2", nullptr));
        radioButton_temper_none->setText(QCoreApplication::translate("Dialog_report", "\320\221\320\265\320\267 \320\264\320\260\321\202\321\207\320\270\320\272\320\260", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("Dialog_report", "\320\230\321\201\320\277\320\276\320\273\320\275\320\270\321\202\320\265\320\273\320\270", nullptr));
        label_7->setText(QCoreApplication::translate("Dialog_report", "\320\236\320\277\320\265\321\200\320\260\321\202\320\276\321\200", nullptr));
        testEngineer->setItemText(0, QCoreApplication::translate("Dialog_report", "\320\222\320\260\321\205\321\200\320\260\320\274\320\265\320\265\320\262 \320\222.\320\222", nullptr));
        testEngineer->setItemText(1, QCoreApplication::translate("Dialog_report", "\320\233\320\276\320\263\320\270\320\275\320\276\320\262 \320\225.\320\220.", nullptr));
        testEngineer->setItemText(2, QCoreApplication::translate("Dialog_report", "\320\223\321\200\320\270\320\263\320\276\321\200\321\214\320\265\320\262 \320\222.\320\241.", nullptr));
        testEngineer->setItemText(3, QCoreApplication::translate("Dialog_report", "\320\233\320\270\320\277\320\270\320\275 \320\230.\320\222.", nullptr));
        testEngineer->setItemText(4, QCoreApplication::translate("Dialog_report", "\320\240\321\203\320\264\320\265\320\275\321\217 \320\240.\320\240", nullptr));

        label_8->setText(QCoreApplication::translate("Dialog_report", "\320\234\320\260\321\201\321\202\320\265\321\200 \320\270\321\201\320\277\321\213\321\202\320\260\321\202\320\265\320\273\321\214\320\275\320\276\320\263\320\276 \321\203\321\207\320\260\321\201\321\202\320\272\320\260", nullptr));
        testOperator->setItemText(0, QCoreApplication::translate("Dialog_report", "\320\222\320\260\321\205\321\200\320\260\320\274\320\265\320\265\320\262 \320\222.\320\222", nullptr));
        testOperator->setItemText(1, QCoreApplication::translate("Dialog_report", "\320\235\320\270\320\272\320\270\321\202\320\270\320\275\321\201\320\272\320\270\320\271 \320\241.\320\220.", nullptr));
        testOperator->setItemText(2, QCoreApplication::translate("Dialog_report", "\320\221\320\265\320\267\320\274\320\265\320\275\320\276\320\262 \320\222.\320\222.", nullptr));

        clear->setText(QCoreApplication::translate("Dialog_report", "\320\241\320\261\321\200\320\276\321\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_report: public Ui_Dialog_report {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_REPORT_H
