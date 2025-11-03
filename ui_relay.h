/********************************************************************************
** Form generated from reading UI file 'relay.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RELAY_H
#define UI_RELAY_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDial>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_relay
{
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_6;
    QPushButton *pushButton_heat;
    QDial *dial_temperature;
    QLabel *label_temp;
    QLabel *label_temper;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_2;
    QLabel *rel_waterheat;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_2;
    QPushButton *pushButton_pump;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_3;
    QLabel *rel_pump;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_3;
    QPushButton *pushButton_relay3;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_4;
    QLabel *rel3;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_4;
    QSpacerItem *verticalSpacer_3;
    QPushButton *pushButton_relay4;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_5;
    QLabel *rel4;
    QGroupBox *groupBox_5;
    QGridLayout *gridLayout_5;
    QPushButton *pushButton_relay5;
    QSpacerItem *verticalSpacer_4;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_6;
    QLabel *rel5;

    void setupUi(QWidget *relay)
    {
        if (relay->objectName().isEmpty())
            relay->setObjectName(QString::fromUtf8("relay"));
        relay->resize(841, 454);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(relay->sizePolicy().hasHeightForWidth());
        relay->setSizePolicy(sizePolicy);
        gridLayout = new QGridLayout(relay);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(relay);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_6 = new QGridLayout(groupBox);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        pushButton_heat = new QPushButton(groupBox);
        pushButton_heat->setObjectName(QString::fromUtf8("pushButton_heat"));
        pushButton_heat->setCheckable(true);
        pushButton_heat->setChecked(false);

        gridLayout_6->addWidget(pushButton_heat, 5, 0, 1, 1);

        dial_temperature = new QDial(groupBox);
        dial_temperature->setObjectName(QString::fromUtf8("dial_temperature"));
        dial_temperature->setMinimum(20);
        dial_temperature->setMaximum(110);
        dial_temperature->setInvertedAppearance(false);
        dial_temperature->setInvertedControls(false);
        dial_temperature->setWrapping(false);
        dial_temperature->setNotchTarget(10.000000000000000);
        dial_temperature->setNotchesVisible(true);

        gridLayout_6->addWidget(dial_temperature, 4, 0, 1, 1);

        label_temp = new QLabel(groupBox);
        label_temp->setObjectName(QString::fromUtf8("label_temp"));

        gridLayout_6->addWidget(label_temp, 3, 0, 1, 1);

        label_temper = new QLabel(groupBox);
        label_temper->setObjectName(QString::fromUtf8("label_temper"));

        gridLayout_6->addWidget(label_temper, 1, 0, 1, 1);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_6->addWidget(label_2);

        rel_waterheat = new QLabel(groupBox);
        rel_waterheat->setObjectName(QString::fromUtf8("rel_waterheat"));
        rel_waterheat->setPixmap(QPixmap(QString::fromUtf8(":/icons/pump_off.png")));

        horizontalLayout_6->addWidget(rel_waterheat);


        gridLayout_6->addLayout(horizontalLayout_6, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox, 0, 0, 1, 1);

        groupBox_2 = new QGroupBox(relay);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        gridLayout_2 = new QGridLayout(groupBox_2);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        pushButton_pump = new QPushButton(groupBox_2);
        pushButton_pump->setObjectName(QString::fromUtf8("pushButton_pump"));
        pushButton_pump->setCheckable(true);

        gridLayout_2->addWidget(pushButton_pump, 1, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer, 2, 0, 1, 1);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_7->addWidget(label_3);

        rel_pump = new QLabel(groupBox_2);
        rel_pump->setObjectName(QString::fromUtf8("rel_pump"));
        rel_pump->setPixmap(QPixmap(QString::fromUtf8(":/icons/pump_off.png")));

        horizontalLayout_7->addWidget(rel_pump);


        gridLayout_2->addLayout(horizontalLayout_7, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox_2, 0, 1, 1, 1);

        groupBox_3 = new QGroupBox(relay);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        gridLayout_3 = new QGridLayout(groupBox_3);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        pushButton_relay3 = new QPushButton(groupBox_3);
        pushButton_relay3->setObjectName(QString::fromUtf8("pushButton_relay3"));
        pushButton_relay3->setCheckable(true);

        gridLayout_3->addWidget(pushButton_relay3, 1, 0, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_3->addItem(verticalSpacer_2, 2, 0, 1, 1);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        horizontalLayout_8->addWidget(label_4);

        rel3 = new QLabel(groupBox_3);
        rel3->setObjectName(QString::fromUtf8("rel3"));
        rel3->setPixmap(QPixmap(QString::fromUtf8(":/icons/pump_off.png")));

        horizontalLayout_8->addWidget(rel3);


        gridLayout_3->addLayout(horizontalLayout_8, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox_3, 0, 2, 1, 1);

        groupBox_4 = new QGroupBox(relay);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        gridLayout_4 = new QGridLayout(groupBox_4);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_4->addItem(verticalSpacer_3, 2, 0, 1, 1);

        pushButton_relay4 = new QPushButton(groupBox_4);
        pushButton_relay4->setObjectName(QString::fromUtf8("pushButton_relay4"));
        pushButton_relay4->setCheckable(true);

        gridLayout_4->addWidget(pushButton_relay4, 1, 0, 1, 1);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        label_5 = new QLabel(groupBox_4);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_9->addWidget(label_5);

        rel4 = new QLabel(groupBox_4);
        rel4->setObjectName(QString::fromUtf8("rel4"));
        rel4->setPixmap(QPixmap(QString::fromUtf8(":/icons/pump_off.png")));

        horizontalLayout_9->addWidget(rel4);


        gridLayout_4->addLayout(horizontalLayout_9, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox_4, 0, 3, 1, 1);

        groupBox_5 = new QGroupBox(relay);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        gridLayout_5 = new QGridLayout(groupBox_5);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        pushButton_relay5 = new QPushButton(groupBox_5);
        pushButton_relay5->setObjectName(QString::fromUtf8("pushButton_relay5"));
        pushButton_relay5->setCheckable(true);

        gridLayout_5->addWidget(pushButton_relay5, 1, 0, 1, 1);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_5->addItem(verticalSpacer_4, 2, 0, 1, 1);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        label_6 = new QLabel(groupBox_5);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_10->addWidget(label_6);

        rel5 = new QLabel(groupBox_5);
        rel5->setObjectName(QString::fromUtf8("rel5"));
        rel5->setPixmap(QPixmap(QString::fromUtf8(":/icons/pump_off.png")));

        horizontalLayout_10->addWidget(rel5);


        gridLayout_5->addLayout(horizontalLayout_10, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox_5, 0, 4, 1, 1);


        retranslateUi(relay);

        QMetaObject::connectSlotsByName(relay);
    } // setupUi

    void retranslateUi(QWidget *relay)
    {
        relay->setWindowTitle(QCoreApplication::translate("relay", "Form", nullptr));
        groupBox->setTitle(QCoreApplication::translate("relay", "\320\235\320\260\320\263\321\200\320\265\320\262\320\260\321\202\320\265\320\273\321\214", nullptr));
        pushButton_heat->setText(QCoreApplication::translate("relay", "\320\222\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        label_temp->setText(QCoreApplication::translate("relay", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260", nullptr));
        label_temper->setText(QCoreApplication::translate("relay", "\320\243\321\201\321\202\320\260\320\262\320\272\320\260", nullptr));
        label_2->setText(QCoreApplication::translate("relay", "\320\241\320\276\321\201\321\202\320\276\321\217\320\275\320\270\320\265", nullptr));
        rel_waterheat->setText(QString());
        groupBox_2->setTitle(QCoreApplication::translate("relay", "\320\235\320\260\321\201\320\276\321\201", nullptr));
        pushButton_pump->setText(QCoreApplication::translate("relay", "\320\222\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        label_3->setText(QCoreApplication::translate("relay", "\320\241\320\276\321\201\321\202\320\276\321\217\320\275\320\270\320\265", nullptr));
        rel_pump->setText(QString());
        groupBox_3->setTitle(QCoreApplication::translate("relay", "\320\240\320\265\320\273\320\265 3", nullptr));
        pushButton_relay3->setText(QCoreApplication::translate("relay", "\320\222\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        label_4->setText(QCoreApplication::translate("relay", "\320\241\320\276\321\201\321\202\320\276\321\217\320\275\320\270\320\265", nullptr));
        rel3->setText(QString());
        groupBox_4->setTitle(QCoreApplication::translate("relay", "\320\240\320\265\320\273\320\265 4", nullptr));
        pushButton_relay4->setText(QCoreApplication::translate("relay", "\320\222\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        label_5->setText(QCoreApplication::translate("relay", "\320\241\320\276\321\201\321\202\320\276\321\217\320\275\320\270\320\265", nullptr));
        rel4->setText(QString());
        groupBox_5->setTitle(QCoreApplication::translate("relay", "\320\240\320\265\320\273\320\265 5", nullptr));
        pushButton_relay5->setText(QCoreApplication::translate("relay", "\320\222\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        label_6->setText(QCoreApplication::translate("relay", "\320\241\320\276\321\201\321\202\320\276\321\217\320\275\320\270\320\265", nullptr));
        rel5->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class relay: public Ui_relay {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RELAY_H
