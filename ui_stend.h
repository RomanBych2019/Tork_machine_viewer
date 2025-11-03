/********************************************************************************
** Form generated from reading UI file 'stend.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STEND_H
#define UI_STEND_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Stend
{
public:
    QGridLayout *gridLayout_2;
    QSplitter *splitter_2;
    QSplitter *splitter;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_9;
    QGroupBox *groupBox_7;
    QGridLayout *gridLayout_7;
    QCheckBox *checkBox_weight;
    QGroupBox *groupBox_T1;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_Temperature_1;
    QGroupBox *groupBox_weight;
    QGridLayout *gridLayout_6;
    QLabel *label_weight;
    QGroupBox *groupBox_P3;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_Pressure_3;
    QSpacerItem *horizontalSpacer_3;
    QCheckBox *checkBox_t1;
    QSpacerItem *horizontalSpacer_4;
    QCheckBox *checkBox_pr3;
    QGridLayout *gridLayout_8;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_4;
    QLabel *label_13;
    QLabel *label_max_weight;
    QLabel *label_max_pres3;
    QLabel *label_17;
    QLabel *label_11;
    QFrame *line_6;
    QFrame *line_3;
    QFrame *line_5;
    QLabel *label_15;
    QFrame *line_7;
    QLabel *label_max_pres1;
    QFrame *line_4;
    QLabel *label_19;
    QLabel *label_max_temper2;
    QLabel *label_max_pres2;
    QLabel *label_max_temper1;
    QLabel *label_20;
    QPushButton *pushButton_reset_max;
    QGroupBox *groupBox_5;
    QGridLayout *gridLayout_5;
    QLabel *label_min_pres1;
    QLabel *label_min_weight;
    QLabel *label_21;
    QLabel *label_min_temper1;
    QLabel *label_min_pres2;
    QLabel *label_23;
    QLabel *label_16;
    QLabel *label_18;
    QFrame *line_12;
    QLabel *label_min_pres3;
    QFrame *line_10;
    QLabel *label_min_temper2;
    QLabel *label_22;
    QLabel *label_12;
    QFrame *line_11;
    QFrame *line_8;
    QFrame *line_9;
    QPushButton *pushButton_reset_min;
    QGroupBox *groupBox_6;
    QGridLayout *gridLayout_11;
    QTableWidget *tableWidget_Result;
    QCheckBox *checkBox_pr1;
    QCheckBox *checkBox_pr2;
    QGroupBox *groupBox_P1;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_Pressure_1;
    QSpacerItem *horizontalSpacer;
    QCheckBox *checkBox_t2;
    QGroupBox *groupBox_P2;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_Pressure_2;
    QGroupBox *groupBox_T2;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_Temperature_2;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_9;
    QVBoxLayout *verticalLayout_job;
    QGroupBox *groupBox_9;
    QGridLayout *gridLayout_3;
    QVBoxLayout *verticalLayout_chart;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton_Start;
    QLabel *label_6;
    QLabel *label_time_start;
    QFrame *line;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_startTimer;
    QLabel *label_9;
    QSpinBox *spinBox__duration_test;
    QLabel *label_10;
    QLabel *label_timer_end;
    QPushButton *pushButton;

    void setupUi(QWidget *Stend)
    {
        if (Stend->objectName().isEmpty())
            Stend->setObjectName(QString::fromUtf8("Stend"));
        Stend->resize(1760, 917);
        gridLayout_2 = new QGridLayout(Stend);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        splitter_2 = new QSplitter(Stend);
        splitter_2->setObjectName(QString::fromUtf8("splitter_2"));
        splitter_2->setOrientation(Qt::Vertical);
        splitter = new QSplitter(splitter_2);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        verticalLayoutWidget_2 = new QWidget(splitter);
        verticalLayoutWidget_2->setObjectName(QString::fromUtf8("verticalLayoutWidget_2"));
        verticalLayout_9 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        verticalLayout_9->setSizeConstraint(QLayout::SetMinimumSize);
        verticalLayout_9->setContentsMargins(0, 0, 0, 0);
        groupBox_7 = new QGroupBox(verticalLayoutWidget_2);
        groupBox_7->setObjectName(QString::fromUtf8("groupBox_7"));
        groupBox_7->setSizeIncrement(QSize(0, 0));
        groupBox_7->setBaseSize(QSize(0, 0));
        QFont font;
        font.setPointSize(8);
        groupBox_7->setFont(font);
        gridLayout_7 = new QGridLayout(groupBox_7);
        gridLayout_7->setObjectName(QString::fromUtf8("gridLayout_7"));
        gridLayout_7->setContentsMargins(0, 0, 0, 0);
        checkBox_weight = new QCheckBox(groupBox_7);
        checkBox_weight->setObjectName(QString::fromUtf8("checkBox_weight"));
        checkBox_weight->setChecked(false);

        gridLayout_7->addWidget(checkBox_weight, 2, 5, 1, 1);

        groupBox_T1 = new QGroupBox(groupBox_7);
        groupBox_T1->setObjectName(QString::fromUtf8("groupBox_T1"));
        groupBox_T1->setMaximumSize(QSize(16777215, 150));
        verticalLayout_2 = new QVBoxLayout(groupBox_T1);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label_Temperature_1 = new QLabel(groupBox_T1);
        label_Temperature_1->setObjectName(QString::fromUtf8("label_Temperature_1"));
        QFont font1;
        font1.setPointSize(40);
        font1.setBold(true);
        label_Temperature_1->setFont(font1);
        label_Temperature_1->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_Temperature_1);


        gridLayout_7->addWidget(groupBox_T1, 3, 1, 1, 1);

        groupBox_weight = new QGroupBox(groupBox_7);
        groupBox_weight->setObjectName(QString::fromUtf8("groupBox_weight"));
        groupBox_weight->setMaximumSize(QSize(16777215, 150));
        QFont font2;
        font2.setPointSize(8);
        font2.setBold(false);
        groupBox_weight->setFont(font2);
        gridLayout_6 = new QGridLayout(groupBox_weight);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        label_weight = new QLabel(groupBox_weight);
        label_weight->setObjectName(QString::fromUtf8("label_weight"));
        label_weight->setFont(font1);
        label_weight->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(label_weight, 0, 0, 1, 1);


        gridLayout_7->addWidget(groupBox_weight, 3, 5, 1, 1);

        groupBox_P3 = new QGroupBox(groupBox_7);
        groupBox_P3->setObjectName(QString::fromUtf8("groupBox_P3"));
        groupBox_P3->setEnabled(true);
        groupBox_P3->setMaximumSize(QSize(16777215, 150));
        verticalLayout_3 = new QVBoxLayout(groupBox_P3);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        label_Pressure_3 = new QLabel(groupBox_P3);
        label_Pressure_3->setObjectName(QString::fromUtf8("label_Pressure_3"));
        label_Pressure_3->setEnabled(true);
        label_Pressure_3->setFont(font1);
        label_Pressure_3->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_Pressure_3);


        gridLayout_7->addWidget(groupBox_P3, 1, 5, 1, 1);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer_3, 1, 4, 1, 1);

        checkBox_t1 = new QCheckBox(groupBox_7);
        checkBox_t1->setObjectName(QString::fromUtf8("checkBox_t1"));
        checkBox_t1->setChecked(true);

        gridLayout_7->addWidget(checkBox_t1, 2, 1, 1, 1);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer_4, 1, 0, 1, 1);

        checkBox_pr3 = new QCheckBox(groupBox_7);
        checkBox_pr3->setObjectName(QString::fromUtf8("checkBox_pr3"));
        checkBox_pr3->setEnabled(true);
        checkBox_pr3->setChecked(false);

        gridLayout_7->addWidget(checkBox_pr3, 0, 5, 1, 1);

        gridLayout_8 = new QGridLayout();
        gridLayout_8->setObjectName(QString::fromUtf8("gridLayout_8"));
        groupBox_4 = new QGroupBox(groupBox_7);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(30);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(groupBox_4->sizePolicy().hasHeightForWidth());
        groupBox_4->setSizePolicy(sizePolicy);
        groupBox_4->setMinimumSize(QSize(0, 0));
        groupBox_4->setMaximumSize(QSize(16777215, 16777215));
        groupBox_4->setSizeIncrement(QSize(300, 0));
        groupBox_4->setBaseSize(QSize(300, 0));
        QFont font3;
        font3.setPointSize(8);
        font3.setBold(true);
        font3.setItalic(false);
        groupBox_4->setFont(font3);
        groupBox_4->setStyleSheet(QString::fromUtf8("background-color: rgb(209, 209, 209);"));
        gridLayout_4 = new QGridLayout(groupBox_4);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label_13 = new QLabel(groupBox_4);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        gridLayout_4->addWidget(label_13, 2, 0, 1, 1);

        label_max_weight = new QLabel(groupBox_4);
        label_max_weight->setObjectName(QString::fromUtf8("label_max_weight"));
        QFont font4;
        font4.setPointSize(11);
        font4.setBold(true);
        label_max_weight->setFont(font4);

        gridLayout_4->addWidget(label_max_weight, 10, 1, 1, 1);

        label_max_pres3 = new QLabel(groupBox_4);
        label_max_pres3->setObjectName(QString::fromUtf8("label_max_pres3"));
        label_max_pres3->setFont(font4);

        gridLayout_4->addWidget(label_max_pres3, 4, 1, 1, 1);

        label_17 = new QLabel(groupBox_4);
        label_17->setObjectName(QString::fromUtf8("label_17"));

        gridLayout_4->addWidget(label_17, 6, 0, 1, 1);

        label_11 = new QLabel(groupBox_4);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        gridLayout_4->addWidget(label_11, 0, 0, 1, 1);

        line_6 = new QFrame(groupBox_4);
        line_6->setObjectName(QString::fromUtf8("line_6"));
        line_6->setFrameShape(QFrame::HLine);
        line_6->setFrameShadow(QFrame::Sunken);

        gridLayout_4->addWidget(line_6, 7, 0, 1, 2);

        line_3 = new QFrame(groupBox_4);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        gridLayout_4->addWidget(line_3, 1, 0, 1, 2);

        line_5 = new QFrame(groupBox_4);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        gridLayout_4->addWidget(line_5, 5, 0, 1, 2);

        label_15 = new QLabel(groupBox_4);
        label_15->setObjectName(QString::fromUtf8("label_15"));

        gridLayout_4->addWidget(label_15, 4, 0, 1, 1);

        line_7 = new QFrame(groupBox_4);
        line_7->setObjectName(QString::fromUtf8("line_7"));
        line_7->setFrameShape(QFrame::HLine);
        line_7->setFrameShadow(QFrame::Sunken);

        gridLayout_4->addWidget(line_7, 9, 0, 1, 2);

        label_max_pres1 = new QLabel(groupBox_4);
        label_max_pres1->setObjectName(QString::fromUtf8("label_max_pres1"));
        label_max_pres1->setFont(font4);

        gridLayout_4->addWidget(label_max_pres1, 0, 1, 1, 1);

        line_4 = new QFrame(groupBox_4);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        gridLayout_4->addWidget(line_4, 3, 0, 1, 2);

        label_19 = new QLabel(groupBox_4);
        label_19->setObjectName(QString::fromUtf8("label_19"));

        gridLayout_4->addWidget(label_19, 8, 0, 1, 1);

        label_max_temper2 = new QLabel(groupBox_4);
        label_max_temper2->setObjectName(QString::fromUtf8("label_max_temper2"));
        label_max_temper2->setFont(font4);

        gridLayout_4->addWidget(label_max_temper2, 8, 1, 1, 1);

        label_max_pres2 = new QLabel(groupBox_4);
        label_max_pres2->setObjectName(QString::fromUtf8("label_max_pres2"));
        label_max_pres2->setFont(font4);

        gridLayout_4->addWidget(label_max_pres2, 2, 1, 1, 1);

        label_max_temper1 = new QLabel(groupBox_4);
        label_max_temper1->setObjectName(QString::fromUtf8("label_max_temper1"));
        label_max_temper1->setFont(font4);

        gridLayout_4->addWidget(label_max_temper1, 6, 1, 1, 1);

        label_20 = new QLabel(groupBox_4);
        label_20->setObjectName(QString::fromUtf8("label_20"));

        gridLayout_4->addWidget(label_20, 10, 0, 1, 1);

        pushButton_reset_max = new QPushButton(groupBox_4);
        pushButton_reset_max->setObjectName(QString::fromUtf8("pushButton_reset_max"));

        gridLayout_4->addWidget(pushButton_reset_max, 11, 0, 1, 2);


        gridLayout_8->addWidget(groupBox_4, 0, 1, 1, 1);

        groupBox_5 = new QGroupBox(groupBox_7);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        groupBox_5->setEnabled(true);
        sizePolicy.setHeightForWidth(groupBox_5->sizePolicy().hasHeightForWidth());
        groupBox_5->setSizePolicy(sizePolicy);
        groupBox_5->setMinimumSize(QSize(0, 0));
        groupBox_5->setMaximumSize(QSize(16777215, 16777215));
        groupBox_5->setSizeIncrement(QSize(0, 0));
        groupBox_5->setBaseSize(QSize(0, 0));
        groupBox_5->setFont(font3);
        groupBox_5->setStyleSheet(QString::fromUtf8("background-color: rgb(229, 229, 229);"));
        gridLayout_5 = new QGridLayout(groupBox_5);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        label_min_pres1 = new QLabel(groupBox_5);
        label_min_pres1->setObjectName(QString::fromUtf8("label_min_pres1"));
        label_min_pres1->setFont(font4);

        gridLayout_5->addWidget(label_min_pres1, 0, 2, 1, 1);

        label_min_weight = new QLabel(groupBox_5);
        label_min_weight->setObjectName(QString::fromUtf8("label_min_weight"));
        label_min_weight->setFont(font4);

        gridLayout_5->addWidget(label_min_weight, 10, 2, 1, 1);

        label_21 = new QLabel(groupBox_5);
        label_21->setObjectName(QString::fromUtf8("label_21"));

        gridLayout_5->addWidget(label_21, 8, 1, 1, 1);

        label_min_temper1 = new QLabel(groupBox_5);
        label_min_temper1->setObjectName(QString::fromUtf8("label_min_temper1"));
        label_min_temper1->setFont(font4);

        gridLayout_5->addWidget(label_min_temper1, 6, 2, 1, 1);

        label_min_pres2 = new QLabel(groupBox_5);
        label_min_pres2->setObjectName(QString::fromUtf8("label_min_pres2"));
        label_min_pres2->setFont(font4);

        gridLayout_5->addWidget(label_min_pres2, 2, 2, 1, 1);

        label_23 = new QLabel(groupBox_5);
        label_23->setObjectName(QString::fromUtf8("label_23"));

        gridLayout_5->addWidget(label_23, 10, 1, 1, 1);

        label_16 = new QLabel(groupBox_5);
        label_16->setObjectName(QString::fromUtf8("label_16"));

        gridLayout_5->addWidget(label_16, 2, 1, 1, 1);

        label_18 = new QLabel(groupBox_5);
        label_18->setObjectName(QString::fromUtf8("label_18"));

        gridLayout_5->addWidget(label_18, 6, 1, 1, 1);

        line_12 = new QFrame(groupBox_5);
        line_12->setObjectName(QString::fromUtf8("line_12"));
        line_12->setFrameShape(QFrame::HLine);
        line_12->setFrameShadow(QFrame::Sunken);

        gridLayout_5->addWidget(line_12, 3, 1, 1, 2);

        label_min_pres3 = new QLabel(groupBox_5);
        label_min_pres3->setObjectName(QString::fromUtf8("label_min_pres3"));
        label_min_pres3->setFont(font4);

        gridLayout_5->addWidget(label_min_pres3, 4, 2, 1, 1);

        line_10 = new QFrame(groupBox_5);
        line_10->setObjectName(QString::fromUtf8("line_10"));
        line_10->setFrameShape(QFrame::HLine);
        line_10->setFrameShadow(QFrame::Sunken);

        gridLayout_5->addWidget(line_10, 9, 1, 1, 2);

        label_min_temper2 = new QLabel(groupBox_5);
        label_min_temper2->setObjectName(QString::fromUtf8("label_min_temper2"));
        label_min_temper2->setFont(font4);

        gridLayout_5->addWidget(label_min_temper2, 8, 2, 1, 1);

        label_22 = new QLabel(groupBox_5);
        label_22->setObjectName(QString::fromUtf8("label_22"));

        gridLayout_5->addWidget(label_22, 4, 1, 1, 1);

        label_12 = new QLabel(groupBox_5);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        gridLayout_5->addWidget(label_12, 0, 1, 1, 1);

        line_11 = new QFrame(groupBox_5);
        line_11->setObjectName(QString::fromUtf8("line_11"));
        line_11->setFrameShape(QFrame::HLine);
        line_11->setFrameShadow(QFrame::Sunken);

        gridLayout_5->addWidget(line_11, 5, 1, 1, 2);

        line_8 = new QFrame(groupBox_5);
        line_8->setObjectName(QString::fromUtf8("line_8"));
        line_8->setFrameShape(QFrame::HLine);
        line_8->setFrameShadow(QFrame::Sunken);

        gridLayout_5->addWidget(line_8, 1, 1, 1, 2);

        line_9 = new QFrame(groupBox_5);
        line_9->setObjectName(QString::fromUtf8("line_9"));
        line_9->setFrameShape(QFrame::HLine);
        line_9->setFrameShadow(QFrame::Sunken);

        gridLayout_5->addWidget(line_9, 7, 1, 1, 2);

        pushButton_reset_min = new QPushButton(groupBox_5);
        pushButton_reset_min->setObjectName(QString::fromUtf8("pushButton_reset_min"));

        gridLayout_5->addWidget(pushButton_reset_min, 11, 1, 1, 2);


        gridLayout_8->addWidget(groupBox_5, 0, 0, 1, 1);

        groupBox_6 = new QGroupBox(groupBox_7);
        groupBox_6->setObjectName(QString::fromUtf8("groupBox_6"));
        groupBox_6->setMinimumSize(QSize(350, 100));
        groupBox_6->setMaximumSize(QSize(350, 16777215));
        QFont font5;
        font5.setPointSize(8);
        font5.setBold(false);
        font5.setItalic(false);
        groupBox_6->setFont(font5);
        gridLayout_11 = new QGridLayout(groupBox_6);
        gridLayout_11->setObjectName(QString::fromUtf8("gridLayout_11"));
        tableWidget_Result = new QTableWidget(groupBox_6);
        tableWidget_Result->setObjectName(QString::fromUtf8("tableWidget_Result"));

        gridLayout_11->addWidget(tableWidget_Result, 0, 1, 1, 1);


        gridLayout_8->addWidget(groupBox_6, 0, 2, 1, 1);


        gridLayout_7->addLayout(gridLayout_8, 0, 7, 4, 2);

        checkBox_pr1 = new QCheckBox(groupBox_7);
        checkBox_pr1->setObjectName(QString::fromUtf8("checkBox_pr1"));
        checkBox_pr1->setChecked(true);

        gridLayout_7->addWidget(checkBox_pr1, 0, 1, 1, 1);

        checkBox_pr2 = new QCheckBox(groupBox_7);
        checkBox_pr2->setObjectName(QString::fromUtf8("checkBox_pr2"));
        checkBox_pr2->setChecked(false);

        gridLayout_7->addWidget(checkBox_pr2, 0, 3, 1, 1);

        groupBox_P1 = new QGroupBox(groupBox_7);
        groupBox_P1->setObjectName(QString::fromUtf8("groupBox_P1"));
        groupBox_P1->setMaximumSize(QSize(16777215, 150));
        verticalLayout_5 = new QVBoxLayout(groupBox_P1);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        label_Pressure_1 = new QLabel(groupBox_P1);
        label_Pressure_1->setObjectName(QString::fromUtf8("label_Pressure_1"));
        label_Pressure_1->setFont(font1);
        label_Pressure_1->setAlignment(Qt::AlignCenter);

        verticalLayout_5->addWidget(label_Pressure_1);


        gridLayout_7->addWidget(groupBox_P1, 1, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        gridLayout_7->addItem(horizontalSpacer, 1, 2, 1, 1);

        checkBox_t2 = new QCheckBox(groupBox_7);
        checkBox_t2->setObjectName(QString::fromUtf8("checkBox_t2"));
        checkBox_t2->setChecked(false);

        gridLayout_7->addWidget(checkBox_t2, 2, 3, 1, 1);

        groupBox_P2 = new QGroupBox(groupBox_7);
        groupBox_P2->setObjectName(QString::fromUtf8("groupBox_P2"));
        groupBox_P2->setMaximumSize(QSize(16777215, 150));
        verticalLayout_4 = new QVBoxLayout(groupBox_P2);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        label_Pressure_2 = new QLabel(groupBox_P2);
        label_Pressure_2->setObjectName(QString::fromUtf8("label_Pressure_2"));
        label_Pressure_2->setFont(font1);
        label_Pressure_2->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(label_Pressure_2);


        gridLayout_7->addWidget(groupBox_P2, 1, 3, 1, 1);

        groupBox_T2 = new QGroupBox(groupBox_7);
        groupBox_T2->setObjectName(QString::fromUtf8("groupBox_T2"));
        groupBox_T2->setMaximumSize(QSize(16777215, 150));
        verticalLayout_6 = new QVBoxLayout(groupBox_T2);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        label_Temperature_2 = new QLabel(groupBox_T2);
        label_Temperature_2->setObjectName(QString::fromUtf8("label_Temperature_2"));
        label_Temperature_2->setFont(font1);
        label_Temperature_2->setAlignment(Qt::AlignCenter);

        verticalLayout_6->addWidget(label_Temperature_2);


        gridLayout_7->addWidget(groupBox_T2, 3, 3, 1, 1);


        verticalLayout_9->addWidget(groupBox_7);

        splitter->addWidget(verticalLayoutWidget_2);
        groupBox_2 = new QGroupBox(splitter);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(groupBox_2->sizePolicy().hasHeightForWidth());
        groupBox_2->setSizePolicy(sizePolicy1);
        groupBox_2->setMaximumSize(QSize(400, 16777215));
        groupBox_2->setSizeIncrement(QSize(250, 0));
        groupBox_2->setBaseSize(QSize(250, 0));
        groupBox_2->setFont(font);
        gridLayout_9 = new QGridLayout(groupBox_2);
        gridLayout_9->setObjectName(QString::fromUtf8("gridLayout_9"));
        verticalLayout_job = new QVBoxLayout();
        verticalLayout_job->setObjectName(QString::fromUtf8("verticalLayout_job"));

        gridLayout_9->addLayout(verticalLayout_job, 0, 0, 1, 1);

        splitter->addWidget(groupBox_2);
        splitter_2->addWidget(splitter);
        groupBox_9 = new QGroupBox(splitter_2);
        groupBox_9->setObjectName(QString::fromUtf8("groupBox_9"));
        groupBox_9->setMinimumSize(QSize(0, 500));
        groupBox_9->setFont(font);
        gridLayout_3 = new QGridLayout(groupBox_9);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout_chart = new QVBoxLayout();
        verticalLayout_chart->setObjectName(QString::fromUtf8("verticalLayout_chart"));

        gridLayout_3->addLayout(verticalLayout_chart, 0, 0, 1, 1);

        groupBox = new QGroupBox(groupBox_9);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy2);
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        pushButton_Start = new QPushButton(groupBox);
        pushButton_Start->setObjectName(QString::fromUtf8("pushButton_Start"));
        pushButton_Start->setEnabled(false);
        pushButton_Start->setFont(font2);
        pushButton_Start->setCheckable(true);

        horizontalLayout->addWidget(pushButton_Start);

        label_6 = new QLabel(groupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout->addWidget(label_6);

        label_time_start = new QLabel(groupBox);
        label_time_start->setObjectName(QString::fromUtf8("label_time_start"));
        QFont font6;
        font6.setPointSize(8);
        font6.setBold(true);
        label_time_start->setFont(font6);

        horizontalLayout->addWidget(label_time_start);

        line = new QFrame(groupBox);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);

        horizontalLayout->addWidget(line);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        pushButton_startTimer = new QPushButton(groupBox);
        pushButton_startTimer->setObjectName(QString::fromUtf8("pushButton_startTimer"));
        pushButton_startTimer->setEnabled(true);
        pushButton_startTimer->setFont(font6);
        pushButton_startTimer->setCheckable(true);
        pushButton_startTimer->setChecked(false);

        horizontalLayout->addWidget(pushButton_startTimer);

        label_9 = new QLabel(groupBox);
        label_9->setObjectName(QString::fromUtf8("label_9"));

        horizontalLayout->addWidget(label_9);

        spinBox__duration_test = new QSpinBox(groupBox);
        spinBox__duration_test->setObjectName(QString::fromUtf8("spinBox__duration_test"));
        spinBox__duration_test->setEnabled(true);
        QFont font7;
        font7.setPointSize(12);
        font7.setBold(true);
        spinBox__duration_test->setFont(font7);
        spinBox__duration_test->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 0);"));
        spinBox__duration_test->setMinimum(1);
        spinBox__duration_test->setMaximum(180);
        spinBox__duration_test->setValue(15);

        horizontalLayout->addWidget(spinBox__duration_test);

        label_10 = new QLabel(groupBox);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        horizontalLayout->addWidget(label_10);

        label_timer_end = new QLabel(groupBox);
        label_timer_end->setObjectName(QString::fromUtf8("label_timer_end"));
        QSizePolicy sizePolicy3(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(label_timer_end->sizePolicy().hasHeightForWidth());
        label_timer_end->setSizePolicy(sizePolicy3);
        label_timer_end->setMinimumSize(QSize(60, 0));
        QFont font8;
        font8.setPointSize(12);
        font8.setBold(true);
        font8.setItalic(false);
        label_timer_end->setFont(font8);

        horizontalLayout->addWidget(label_timer_end);

        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        horizontalLayout->addWidget(pushButton);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);


        gridLayout_3->addWidget(groupBox, 1, 0, 1, 1);

        splitter_2->addWidget(groupBox_9);

        gridLayout_2->addWidget(splitter_2, 0, 0, 1, 1);


        retranslateUi(Stend);

        QMetaObject::connectSlotsByName(Stend);
    } // setupUi

    void retranslateUi(QWidget *Stend)
    {
        Stend->setWindowTitle(QCoreApplication::translate("Stend", "Form", nullptr));
        groupBox_7->setTitle(QCoreApplication::translate("Stend", "\320\237\320\276\320\272\320\260\320\267\320\260\320\275\320\270\321\217 \320\264\320\260\321\202\321\207\320\270\320\272\320\276\320\262", nullptr));
        checkBox_weight->setText(QString());
        groupBox_T1->setTitle(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 1, \302\260C", nullptr));
        label_Temperature_1->setText(QString());
        groupBox_weight->setTitle(QCoreApplication::translate("Stend", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260, \320\272\320\263", nullptr));
        label_weight->setText(QString());
        groupBox_P3->setTitle(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\263\320\260\320\267, \320\261\320\260\321\200", nullptr));
        label_Pressure_3->setText(QString());
        checkBox_t1->setText(QString());
        checkBox_pr3->setText(QString());
        groupBox_4->setTitle(QCoreApplication::translate("Stend", "\320\234\320\260\320\272\321\201\320\270\320\274\320\260\320\273\321\214\320\275\321\213\320\265 \320\267\320\275\320\260\321\207\320\265\320\275\320\270\321\217", nullptr));
        label_13->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 2:", nullptr));
        label_max_weight->setText(QString());
        label_max_pres3->setText(QString());
        label_17->setText(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 1:", nullptr));
        label_11->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 1:", nullptr));
        label_15->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\263\320\260\320\267", nullptr));
        label_max_pres1->setText(QString());
        label_19->setText(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 2:", nullptr));
        label_max_temper2->setText(QString());
        label_max_pres2->setText(QString());
        label_max_temper1->setText(QString());
        label_20->setText(QCoreApplication::translate("Stend", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260", nullptr));
        pushButton_reset_max->setText(QCoreApplication::translate("Stend", "\320\241\320\261\321\200\320\276\321\201", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("Stend", "\320\234\320\270\320\275\320\270\320\274\320\260\320\273\321\214\320\275\321\213\320\265 \320\267\320\275\320\260\321\207\320\265\320\275\320\270\321\217", nullptr));
        label_min_pres1->setText(QString());
        label_min_weight->setText(QString());
        label_21->setText(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 2:", nullptr));
        label_min_temper1->setText(QString());
        label_min_pres2->setText(QString());
        label_23->setText(QCoreApplication::translate("Stend", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260", nullptr));
        label_16->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 2:", nullptr));
        label_18->setText(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 1:", nullptr));
        label_min_pres3->setText(QString());
        label_min_temper2->setText(QString());
        label_22->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\263\320\260\320\267", nullptr));
        label_12->setText(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 1:", nullptr));
        pushButton_reset_min->setText(QCoreApplication::translate("Stend", "\320\241\320\261\321\200\320\276\321\201", nullptr));
        groupBox_6->setTitle(QCoreApplication::translate("Stend", "\320\240\320\265\320\267\321\203\320\273\321\214\321\202\320\260\321\202 \320\276\320\277\321\200\320\265\321\201\321\201\320\276\320\262\320\272\320\270", nullptr));
        checkBox_pr1->setText(QString());
        checkBox_pr2->setText(QString());
        groupBox_P1->setTitle(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 1, \320\261\320\260\321\200", nullptr));
        label_Pressure_1->setText(QString());
        checkBox_t2->setText(QString());
        groupBox_P2->setTitle(QCoreApplication::translate("Stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 2, \320\261\320\260\321\200", nullptr));
        label_Pressure_2->setText(QString());
        groupBox_T2->setTitle(QCoreApplication::translate("Stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 2, \302\260C", nullptr));
        label_Temperature_2->setText(QString());
        groupBox_2->setTitle(QCoreApplication::translate("Stend", "\320\227\320\260\320\264\320\260\320\275\320\270\320\265 \320\264\320\273\321\217 \321\202\320\265\321\201\321\202\320\270\321\200\320\276\320\262\320\260\320\275\320\270\321\217", nullptr));
        groupBox_9->setTitle(QCoreApplication::translate("Stend", "\320\223\321\200\320\260\321\204\320\270\320\272", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Stend", "\320\224\320\265\320\271\321\201\321\202\320\262\320\270\321\217", nullptr));
        pushButton_Start->setText(QCoreApplication::translate("Stend", "\320\241\320\242\320\220\320\240\320\242", nullptr));
        label_6->setText(QCoreApplication::translate("Stend", "\320\241\321\202\320\260\321\200\321\202 \321\202\320\265\321\201\321\202\320\260:", nullptr));
        label_time_start->setText(QCoreApplication::translate("Stend", "...", nullptr));
        pushButton_startTimer->setText(QCoreApplication::translate("Stend", "\320\242\320\220\320\231\320\234\320\225\320\240", nullptr));
        label_9->setText(QCoreApplication::translate("Stend", "\320\224\320\273\320\270\321\202\320\265\320\273\321\214\320\275\320\276\321\201\321\202\321\214, \320\274\320\270\320\275", nullptr));
        label_10->setText(QCoreApplication::translate("Stend", "\320\224\320\276 \320\276\320\272\320\276\320\275\321\207\320\260\320\275\320\270\321\217, \320\274\320\270\320\275:\321\201\320\265\320\272", nullptr));
        label_timer_end->setText(QString());
        pushButton->setText(QCoreApplication::translate("Stend", "\320\241\320\261\321\200\320\276\321\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Stend: public Ui_Stend {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STEND_H
