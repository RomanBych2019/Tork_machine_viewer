/********************************************************************************
** Form generated from reading UI file 'dialog_print.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_PRINT_H
#define UI_DIALOG_PRINT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_Dialog_print
{
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QHBoxLayout *horizontalLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit;
    QTextEdit *textEdit;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_4;
    QLineEdit *lineEdit_3;
    QLabel *label_7;
    QLabel *label_8;
    QLineEdit *lineEdit_4;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_3;
    QLabel *label_5;
    QSpinBox *spinBox;
    QLabel *label_4;
    QSpinBox *spinBox_2;
    QLabel *label_6;
    QTextEdit *textEdit_2;
    QLabel *label_3;
    QLabel *label;

    void setupUi(QDialog *Dialog_print)
    {
        if (Dialog_print->objectName().isEmpty())
            Dialog_print->setObjectName(QString::fromUtf8("Dialog_print"));
        Dialog_print->resize(569, 621);
        gridLayout = new QGridLayout(Dialog_print);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(Dialog_print);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 1, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        groupBox = new QGroupBox(Dialog_print);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit = new QLineEdit(groupBox);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        gridLayout_2->addWidget(lineEdit, 5, 0, 1, 1);

        textEdit = new QTextEdit(groupBox);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));

        gridLayout_2->addWidget(textEdit, 1, 0, 1, 1);

        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout_2->addWidget(label_2, 2, 0, 1, 1);

        lineEdit_2 = new QLineEdit(groupBox);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));

        gridLayout_2->addWidget(lineEdit_2, 3, 0, 1, 1);

        groupBox_4 = new QGroupBox(groupBox);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        gridLayout_4 = new QGridLayout(groupBox_4);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        lineEdit_3 = new QLineEdit(groupBox_4);
        lineEdit_3->setObjectName(QString::fromUtf8("lineEdit_3"));

        gridLayout_4->addWidget(lineEdit_3, 1, 0, 1, 1);

        label_7 = new QLabel(groupBox_4);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        gridLayout_4->addWidget(label_7, 0, 0, 1, 1);

        label_8 = new QLabel(groupBox_4);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        gridLayout_4->addWidget(label_8, 0, 1, 1, 1);

        lineEdit_4 = new QLineEdit(groupBox_4);
        lineEdit_4->setObjectName(QString::fromUtf8("lineEdit_4"));

        gridLayout_4->addWidget(lineEdit_4, 1, 1, 1, 1);


        gridLayout_2->addWidget(groupBox_4, 11, 0, 1, 1);

        groupBox_3 = new QGroupBox(groupBox);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        gridLayout_3 = new QGridLayout(groupBox_3);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout_3->addWidget(label_5, 0, 0, 1, 1);

        spinBox = new QSpinBox(groupBox_3);
        spinBox->setObjectName(QString::fromUtf8("spinBox"));

        gridLayout_3->addWidget(spinBox, 1, 0, 1, 1);

        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout_3->addWidget(label_4, 0, 1, 1, 1);

        spinBox_2 = new QSpinBox(groupBox_3);
        spinBox_2->setObjectName(QString::fromUtf8("spinBox_2"));

        gridLayout_3->addWidget(spinBox_2, 1, 1, 1, 1);


        gridLayout_2->addWidget(groupBox_3, 6, 0, 1, 1);

        label_6 = new QLabel(groupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout_2->addWidget(label_6, 9, 0, 1, 1);

        textEdit_2 = new QTextEdit(groupBox);
        textEdit_2->setObjectName(QString::fromUtf8("textEdit_2"));

        gridLayout_2->addWidget(textEdit_2, 10, 0, 1, 1);

        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout_2->addWidget(label_3, 4, 0, 1, 1);

        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout_2->addWidget(label, 0, 0, 1, 1);


        horizontalLayout->addWidget(groupBox);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);


        retranslateUi(Dialog_print);
        QObject::connect(buttonBox, SIGNAL(accepted()), Dialog_print, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Dialog_print, SLOT(reject()));

        QMetaObject::connectSlotsByName(Dialog_print);
    } // setupUi

    void retranslateUi(QDialog *Dialog_print)
    {
        Dialog_print->setWindowTitle(QCoreApplication::translate("Dialog_print", "Dialog", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Dialog_print", "\320\224\320\260\320\275\320\275\321\213\320\265 \320\264\320\273\321\217 \320\277\321\200\320\276\321\202\320\276\320\272\320\276\320\273\320\260 \320\270\321\201\320\277\321\213\321\202\320\260\320\275\320\270\321\217", nullptr));
        label_2->setText(QCoreApplication::translate("Dialog_print", "\320\250\320\270\321\204\321\200 \320\270\320\267\320\264\320\265\320\273\320\270\321\217", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("Dialog_print", "\320\230\321\201\320\277\320\276\320\273\320\275\320\270\321\202\320\265\320\273\320\270", nullptr));
        label_7->setText(QCoreApplication::translate("Dialog_print", "\320\236\320\277\320\265\321\200\320\260\321\202\320\276\321\200", nullptr));
        label_8->setText(QCoreApplication::translate("Dialog_print", "\320\230\320\275\320\266\320\265\320\275\320\265\321\200", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("Dialog_print", "\320\237\320\260\321\200\320\260\320\274\320\265\321\202\321\200\321\213 \320\270\321\201\320\277\321\213\321\202\320\260\320\275\320\270\321\217", nullptr));
        label_5->setText(QCoreApplication::translate("Dialog_print", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265", nullptr));
        label_4->setText(QCoreApplication::translate("Dialog_print", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260", nullptr));
        label_6->setText(QCoreApplication::translate("Dialog_print", "\320\232\320\276\320\274\320\274\320\265\320\275\321\202\320\260\321\200\320\270\320\271", nullptr));
        label_3->setText(QCoreApplication::translate("Dialog_print", "\320\241\320\265\321\200\320\270\320\271\320\275\321\213\320\271 \320\275\320\276\320\274\320\265\321\200", nullptr));
        label->setText(QCoreApplication::translate("Dialog_print", "\320\236\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog_print: public Ui_Dialog_print {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_PRINT_H
