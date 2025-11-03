/********************************************************************************
** Form generated from reading UI file 'chart_new.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHART_NEW_H
#define UI_CHART_NEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Chart_stend
{
public:
    QGridLayout *gridLayout_7;
    QGridLayout *gridLayout_6;
    QGroupBox *groupBox_legend;
    QGridLayout *gridLayout_4;
    QScrollArea *scrollArea_legend;
    QWidget *scrollAreaWidgetContents;
    QGridLayout *gridLayout_5;
    QVBoxLayout *verticalLayout_legend;
    QPushButton *pushButton_rem_leg;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_3;
    QLabel *label_durtion_2_1;
    QLabel *label_time1;
    QLabel *label_time2;
    QPushButton *pushButton_resetDuration;
    QGridLayout *gridLayout_2;
    QCheckBox *checkBoxPress_2;
    QCheckBox *checkBox_autoScale;
    QFrame *line_2;
    QSpacerItem *verticalSpacer;
    QCheckBox *checkBoxTemper_1;
    QFrame *line_5;
    QCheckBox *checkBoxPress_1;
    QCheckBox *checkBox_averaging;
    QFrame *line_4;
    QCheckBox *checkBoxPress_3;
    QLineEdit *lineEdit_name;
    QSpacerItem *verticalSpacer_2;
    QPushButton *pushButton_2;
    QCheckBox *checkBoxTemper_2;
    QCheckBox *checkBox_Tenzo;
    QFrame *line;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout;
    QCheckBox *checkBoxcontrolPoints;
    QCheckBox *checkBox_legend;
    QHBoxLayout *horizontalLayout;

    void setupUi(QDialog *Chart_stend)
    {
        if (Chart_stend->objectName().isEmpty())
            Chart_stend->setObjectName(QString::fromUtf8("Chart_stend"));
        Chart_stend->resize(1600, 557);
        gridLayout_7 = new QGridLayout(Chart_stend);
        gridLayout_7->setObjectName(QString::fromUtf8("gridLayout_7"));
        gridLayout_6 = new QGridLayout();
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        groupBox_legend = new QGroupBox(Chart_stend);
        groupBox_legend->setObjectName(QString::fromUtf8("groupBox_legend"));
        QSizePolicy sizePolicy(QSizePolicy::Maximum, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(groupBox_legend->sizePolicy().hasHeightForWidth());
        groupBox_legend->setSizePolicy(sizePolicy);
        groupBox_legend->setMinimumSize(QSize(0, 0));
        groupBox_legend->setMaximumSize(QSize(300, 65000));
        gridLayout_4 = new QGridLayout(groupBox_legend);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        scrollArea_legend = new QScrollArea(groupBox_legend);
        scrollArea_legend->setObjectName(QString::fromUtf8("scrollArea_legend"));
        scrollArea_legend->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        scrollArea_legend->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 270, 317));
        gridLayout_5 = new QGridLayout(scrollAreaWidgetContents);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        verticalLayout_legend = new QVBoxLayout();
        verticalLayout_legend->setObjectName(QString::fromUtf8("verticalLayout_legend"));
        verticalLayout_legend->setSizeConstraint(QLayout::SetMaximumSize);

        gridLayout_5->addLayout(verticalLayout_legend, 0, 0, 1, 1);

        scrollArea_legend->setWidget(scrollAreaWidgetContents);

        gridLayout_4->addWidget(scrollArea_legend, 0, 0, 1, 1);

        pushButton_rem_leg = new QPushButton(groupBox_legend);
        pushButton_rem_leg->setObjectName(QString::fromUtf8("pushButton_rem_leg"));
        pushButton_rem_leg->setMinimumSize(QSize(0, 20));

        gridLayout_4->addWidget(pushButton_rem_leg, 1, 0, 1, 1);


        gridLayout_6->addWidget(groupBox_legend, 0, 0, 1, 1);

        groupBox_4 = new QGroupBox(Chart_stend);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        sizePolicy.setHeightForWidth(groupBox_4->sizePolicy().hasHeightForWidth());
        groupBox_4->setSizePolicy(sizePolicy);
        groupBox_4->setMaximumSize(QSize(300, 120));
        gridLayout_3 = new QGridLayout(groupBox_4);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        label_durtion_2_1 = new QLabel(groupBox_4);
        label_durtion_2_1->setObjectName(QString::fromUtf8("label_durtion_2_1"));
        QFont font;
        font.setBold(true);
        label_durtion_2_1->setFont(font);

        gridLayout_3->addWidget(label_durtion_2_1, 2, 0, 1, 1);

        label_time1 = new QLabel(groupBox_4);
        label_time1->setObjectName(QString::fromUtf8("label_time1"));

        gridLayout_3->addWidget(label_time1, 0, 0, 1, 1);

        label_time2 = new QLabel(groupBox_4);
        label_time2->setObjectName(QString::fromUtf8("label_time2"));

        gridLayout_3->addWidget(label_time2, 0, 1, 1, 1);

        pushButton_resetDuration = new QPushButton(groupBox_4);
        pushButton_resetDuration->setObjectName(QString::fromUtf8("pushButton_resetDuration"));
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(pushButton_resetDuration->sizePolicy().hasHeightForWidth());
        pushButton_resetDuration->setSizePolicy(sizePolicy1);
        pushButton_resetDuration->setMinimumSize(QSize(0, 30));
        pushButton_resetDuration->setMaximumSize(QSize(16777215, 40));

        gridLayout_3->addWidget(pushButton_resetDuration, 3, 0, 1, 2);


        gridLayout_6->addWidget(groupBox_4, 1, 0, 1, 1);


        gridLayout_7->addLayout(gridLayout_6, 0, 2, 1, 1);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        checkBoxPress_2 = new QCheckBox(Chart_stend);
        checkBoxPress_2->setObjectName(QString::fromUtf8("checkBoxPress_2"));
        checkBoxPress_2->setMinimumSize(QSize(120, 0));
        checkBoxPress_2->setMaximumSize(QSize(120, 16777215));
        checkBoxPress_2->setChecked(false);

        gridLayout_2->addWidget(checkBoxPress_2, 2, 1, 1, 1);

        checkBox_autoScale = new QCheckBox(Chart_stend);
        checkBox_autoScale->setObjectName(QString::fromUtf8("checkBox_autoScale"));
        checkBox_autoScale->setMinimumSize(QSize(120, 0));
        checkBox_autoScale->setMaximumSize(QSize(120, 16777215));
        checkBox_autoScale->setChecked(true);

        gridLayout_2->addWidget(checkBox_autoScale, 8, 0, 1, 1);

        line_2 = new QFrame(Chart_stend);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_2, 5, 0, 1, 2);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Preferred);

        gridLayout_2->addItem(verticalSpacer, 1, 0, 1, 1);

        checkBoxTemper_1 = new QCheckBox(Chart_stend);
        checkBoxTemper_1->setObjectName(QString::fromUtf8("checkBoxTemper_1"));
        checkBoxTemper_1->setMaximumSize(QSize(120, 16777215));
        checkBoxTemper_1->setChecked(true);

        gridLayout_2->addWidget(checkBoxTemper_1, 6, 0, 1, 1);

        line_5 = new QFrame(Chart_stend);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_5, 7, 0, 1, 2);

        checkBoxPress_1 = new QCheckBox(Chart_stend);
        checkBoxPress_1->setObjectName(QString::fromUtf8("checkBoxPress_1"));
        checkBoxPress_1->setMinimumSize(QSize(120, 0));
        checkBoxPress_1->setMaximumSize(QSize(100, 16777215));
        checkBoxPress_1->setChecked(true);

        gridLayout_2->addWidget(checkBoxPress_1, 2, 0, 1, 1);

        checkBox_averaging = new QCheckBox(Chart_stend);
        checkBox_averaging->setObjectName(QString::fromUtf8("checkBox_averaging"));
        checkBox_averaging->setMinimumSize(QSize(120, 0));
        checkBox_averaging->setMaximumSize(QSize(120, 16777215));
        checkBox_averaging->setChecked(true);

        gridLayout_2->addWidget(checkBox_averaging, 8, 1, 1, 1);

        line_4 = new QFrame(Chart_stend);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_4, 9, 0, 1, 2);

        checkBoxPress_3 = new QCheckBox(Chart_stend);
        checkBoxPress_3->setObjectName(QString::fromUtf8("checkBoxPress_3"));
        checkBoxPress_3->setEnabled(true);
        checkBoxPress_3->setMinimumSize(QSize(120, 0));
        checkBoxPress_3->setMaximumSize(QSize(120, 16777215));
        checkBoxPress_3->setChecked(false);

        gridLayout_2->addWidget(checkBoxPress_3, 3, 0, 1, 1);

        lineEdit_name = new QLineEdit(Chart_stend);
        lineEdit_name->setObjectName(QString::fromUtf8("lineEdit_name"));
        QSizePolicy sizePolicy2(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(lineEdit_name->sizePolicy().hasHeightForWidth());
        lineEdit_name->setSizePolicy(sizePolicy2);
        lineEdit_name->setMaximumSize(QSize(300, 16777215));

        gridLayout_2->addWidget(lineEdit_name, 0, 0, 1, 2);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer_2, 14, 0, 1, 1);

        pushButton_2 = new QPushButton(Chart_stend);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        QSizePolicy sizePolicy3(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(pushButton_2->sizePolicy().hasHeightForWidth());
        pushButton_2->setSizePolicy(sizePolicy3);
        pushButton_2->setMinimumSize(QSize(120, 50));
        pushButton_2->setMaximumSize(QSize(120, 50));
        pushButton_2->setSizeIncrement(QSize(0, 0));

        gridLayout_2->addWidget(pushButton_2, 13, 0, 1, 1);

        checkBoxTemper_2 = new QCheckBox(Chart_stend);
        checkBoxTemper_2->setObjectName(QString::fromUtf8("checkBoxTemper_2"));
        checkBoxTemper_2->setMaximumSize(QSize(120, 16777215));
        checkBoxTemper_2->setChecked(false);

        gridLayout_2->addWidget(checkBoxTemper_2, 6, 1, 1, 1);

        checkBox_Tenzo = new QCheckBox(Chart_stend);
        checkBox_Tenzo->setObjectName(QString::fromUtf8("checkBox_Tenzo"));
        checkBox_Tenzo->setMinimumSize(QSize(120, 0));
        checkBox_Tenzo->setMaximumSize(QSize(120, 16777215));
        checkBox_Tenzo->setChecked(false);

        gridLayout_2->addWidget(checkBox_Tenzo, 3, 1, 1, 1);

        line = new QFrame(Chart_stend);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line, 4, 0, 1, 1);

        groupBox = new QGroupBox(Chart_stend);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout = new QVBoxLayout(groupBox);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        checkBoxcontrolPoints = new QCheckBox(groupBox);
        checkBoxcontrolPoints->setObjectName(QString::fromUtf8("checkBoxcontrolPoints"));

        verticalLayout->addWidget(checkBoxcontrolPoints);

        checkBox_legend = new QCheckBox(groupBox);
        checkBox_legend->setObjectName(QString::fromUtf8("checkBox_legend"));
        checkBox_legend->setChecked(true);

        verticalLayout->addWidget(checkBox_legend);


        gridLayout_2->addWidget(groupBox, 12, 0, 1, 2);


        gridLayout_7->addLayout(gridLayout_2, 0, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));

        gridLayout_7->addLayout(horizontalLayout, 0, 1, 1, 1);


        retranslateUi(Chart_stend);

        QMetaObject::connectSlotsByName(Chart_stend);
    } // setupUi

    void retranslateUi(QDialog *Chart_stend)
    {
        Chart_stend->setWindowTitle(QCoreApplication::translate("Chart_stend", "Dialog", nullptr));
        groupBox_legend->setTitle(QCoreApplication::translate("Chart_stend", "\320\232\320\276\320\275\321\202\321\200\320\276\320\273\321\214\320\275\321\213\320\265 \321\202\320\276\321\207\320\272\320\270", nullptr));
        pushButton_rem_leg->setText(QCoreApplication::translate("Chart_stend", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("Chart_stend", "\320\230\320\275\321\202\320\265\321\200\320\262\320\260\320\273", nullptr));
        label_durtion_2_1->setText(QString());
        label_time1->setText(QString());
        label_time2->setText(QString());
        pushButton_resetDuration->setText(QCoreApplication::translate("Chart_stend", "\320\241\320\261\321\200\320\276\321\201", nullptr));
        checkBoxPress_2->setText(QCoreApplication::translate("Chart_stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 2", nullptr));
        checkBox_autoScale->setText(QCoreApplication::translate("Chart_stend", "\320\220\320\262\321\202\320\276\320\274\320\260\321\201\321\210\321\202\320\260\320\261", nullptr));
        checkBoxTemper_1->setText(QCoreApplication::translate("Chart_stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 1", nullptr));
        checkBoxPress_1->setText(QCoreApplication::translate("Chart_stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 1", nullptr));
        checkBox_averaging->setText(QCoreApplication::translate("Chart_stend", "\320\243\321\201\321\200\320\265\320\264\320\275\320\265\320\275\320\270\320\265", nullptr));
        checkBoxPress_3->setText(QCoreApplication::translate("Chart_stend", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \320\263\320\260\320\267", nullptr));
        lineEdit_name->setText(QString());
        pushButton_2->setText(QCoreApplication::translate("Chart_stend", "\320\241\320\272\321\200\320\270\320\275\321\210\320\276\321\202", nullptr));
        checkBoxTemper_2->setText(QCoreApplication::translate("Chart_stend", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 2", nullptr));
        checkBox_Tenzo->setText(QCoreApplication::translate("Chart_stend", "\320\235\320\260\320\263\321\200\321\203\320\267\320\272\320\260", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Chart_stend", "\320\235\320\260\320\264\320\277\320\270\321\201\320\270", nullptr));
        checkBoxcontrolPoints->setText(QCoreApplication::translate("Chart_stend", "\320\232\320\276\320\275\321\202\321\200\320\276\320\273\321\214\320\275\321\213\320\265 \321\202\320\276\321\207\320\272\320\270", nullptr));
        checkBox_legend->setText(QCoreApplication::translate("Chart_stend", "\320\233\320\265\320\263\320\265\320\275\320\264\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Chart_stend: public Ui_Chart_stend {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHART_NEW_H
