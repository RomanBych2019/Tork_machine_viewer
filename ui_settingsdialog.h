/********************************************************************************
** Form generated from reading UI file 'settingsdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGSDIALOG_H
#define UI_SETTINGSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SettingsDialog
{
public:
    QGridLayout *gridLayout;
    QPushButton *applyButton;
    QPushButton *pushButton;
    QGroupBox *selectBox_3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QRadioButton *radioButton_Com;
    QRadioButton *radioButton_TCP;
    QComboBox *serialPortInfoListBox_RWD;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_IP_Adr;
    QLineEdit *IP_adr;

    void setupUi(QDialog *SettingsDialog)
    {
        if (SettingsDialog->objectName().isEmpty())
            SettingsDialog->setObjectName(QString::fromUtf8("SettingsDialog"));
        SettingsDialog->resize(243, 209);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(SettingsDialog->sizePolicy().hasHeightForWidth());
        SettingsDialog->setSizePolicy(sizePolicy);
        SettingsDialog->setSizeIncrement(QSize(0, 0));
        SettingsDialog->setBaseSize(QSize(0, 0));
        SettingsDialog->setModal(true);
        gridLayout = new QGridLayout(SettingsDialog);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        applyButton = new QPushButton(SettingsDialog);
        applyButton->setObjectName(QString::fromUtf8("applyButton"));

        gridLayout->addWidget(applyButton, 2, 1, 1, 1);

        pushButton = new QPushButton(SettingsDialog);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        gridLayout->addWidget(pushButton, 2, 0, 1, 1);

        selectBox_3 = new QGroupBox(SettingsDialog);
        selectBox_3->setObjectName(QString::fromUtf8("selectBox_3"));
        verticalLayout = new QVBoxLayout(selectBox_3);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        radioButton_Com = new QRadioButton(selectBox_3);
        radioButton_Com->setObjectName(QString::fromUtf8("radioButton_Com"));
        radioButton_Com->setChecked(true);

        horizontalLayout_3->addWidget(radioButton_Com);

        radioButton_TCP = new QRadioButton(selectBox_3);
        radioButton_TCP->setObjectName(QString::fromUtf8("radioButton_TCP"));
        radioButton_TCP->setChecked(false);

        horizontalLayout_3->addWidget(radioButton_TCP);


        verticalLayout->addLayout(horizontalLayout_3);

        serialPortInfoListBox_RWD = new QComboBox(selectBox_3);
        serialPortInfoListBox_RWD->setObjectName(QString::fromUtf8("serialPortInfoListBox_RWD"));

        verticalLayout->addWidget(serialPortInfoListBox_RWD);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_IP_Adr = new QLabel(selectBox_3);
        label_IP_Adr->setObjectName(QString::fromUtf8("label_IP_Adr"));

        horizontalLayout_2->addWidget(label_IP_Adr);

        IP_adr = new QLineEdit(selectBox_3);
        IP_adr->setObjectName(QString::fromUtf8("IP_adr"));
        IP_adr->setEnabled(false);
        IP_adr->setMouseTracking(false);

        horizontalLayout_2->addWidget(IP_adr);


        verticalLayout->addLayout(horizontalLayout_2);


        gridLayout->addWidget(selectBox_3, 1, 0, 1, 2);


        retranslateUi(SettingsDialog);

        QMetaObject::connectSlotsByName(SettingsDialog);
    } // setupUi

    void retranslateUi(QDialog *SettingsDialog)
    {
        SettingsDialog->setWindowTitle(QCoreApplication::translate("SettingsDialog", "\320\235\320\260\321\201\321\202\321\200\320\276\320\271\320\272\320\260 \320\277\320\276\320\264\320\272\320\273\321\216\321\207\320\265\320\275\320\270\321\217", nullptr));
        applyButton->setText(QCoreApplication::translate("SettingsDialog", "Apply", nullptr));
        pushButton->setText(QCoreApplication::translate("SettingsDialog", "Refresh", nullptr));
        selectBox_3->setTitle(QCoreApplication::translate("SettingsDialog", "Port RWD", nullptr));
        radioButton_Com->setText(QCoreApplication::translate("SettingsDialog", "Com port", nullptr));
        radioButton_TCP->setText(QCoreApplication::translate("SettingsDialog", "TCP", nullptr));
        label_IP_Adr->setText(QCoreApplication::translate("SettingsDialog", "IP adr:", nullptr));
        IP_adr->setText(QCoreApplication::translate("SettingsDialog", "192.168.58.239", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SettingsDialog: public Ui_SettingsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGSDIALOG_H
