/********************************************************************************
** Form generated from reading UI file 'alarmwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ALARMWINDOW_H
#define UI_ALARMWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_Alarmwindow
{
public:
    QGridLayout *gridLayout;
    QLabel *label_2;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *Alarmwindow)
    {
        if (Alarmwindow->objectName().isEmpty())
            Alarmwindow->setObjectName(QString::fromUtf8("Alarmwindow"));
        Alarmwindow->resize(470, 203);
        Alarmwindow->setStyleSheet(QString::fromUtf8("background-color: rgb(211, 211, 211);"));
        gridLayout = new QGridLayout(Alarmwindow);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_2 = new QLabel(Alarmwindow);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        QFont font;
        font.setPointSize(10);
        font.setBold(false);
        label_2->setFont(font);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(54, 54, 54);"));
        label_2->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        buttonBox = new QDialogButtonBox(Alarmwindow);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setEnabled(true);
        buttonBox->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        buttonBox->setStandardButtons(QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 1, 0, 1, 1);


        retranslateUi(Alarmwindow);

        QMetaObject::connectSlotsByName(Alarmwindow);
    } // setupUi

    void retranslateUi(QDialog *Alarmwindow)
    {
        Alarmwindow->setWindowTitle(QCoreApplication::translate("Alarmwindow", "Dialog", nullptr));
        label_2->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Alarmwindow: public Ui_Alarmwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ALARMWINDOW_H
