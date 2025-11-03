/********************************************************************************
** Form generated from reading UI file 'water.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WATER_H
#define UI_WATER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form_water
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label_title;
    QFrame *frame;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBox_1;
    QLabel *label_last1;
    QLabel *label_mode1;
    QFrame *line_4;
    QHBoxLayout *horizontalLayout_5;
    QCheckBox *checkBox_2;
    QLabel *label_last2;
    QLabel *label_mode2;
    QFrame *line_3;
    QHBoxLayout *horizontalLayout_6;
    QCheckBox *checkBox_3;
    QLabel *label_last3;
    QLabel *label_mode3;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *checkBox_4;
    QLabel *label_last4;
    QLabel *label_mode4;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton_dur1;
    QPushButton *pushButton_dur2;
    QPushButton *pushButton_dur3;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_start;
    QPushButton *pushButton_pause;
    QPushButton *pushButton_stop;
    QFrame *line;

    void setupUi(QWidget *Form_water)
    {
        if (Form_water->objectName().isEmpty())
            Form_water->setObjectName(QString::fromUtf8("Form_water"));
        Form_water->resize(270, 351);
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Form_water->sizePolicy().hasHeightForWidth());
        Form_water->setSizePolicy(sizePolicy);
        Form_water->setMinimumSize(QSize(270, 0));
        Form_water->setMaximumSize(QSize(270, 16777215));
        Form_water->setSizeIncrement(QSize(270, 0));
        Form_water->setBaseSize(QSize(270, 0));
        gridLayout_2 = new QGridLayout(Form_water);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_title = new QLabel(Form_water);
        label_title->setObjectName(QString::fromUtf8("label_title"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_title->sizePolicy().hasHeightForWidth());
        label_title->setSizePolicy(sizePolicy1);
        QFont font;
        font.setPointSize(9);
        font.setBold(false);
        font.setItalic(false);
        label_title->setFont(font);

        gridLayout_2->addWidget(label_title, 0, 0, 1, 1);

        frame = new QFrame(Form_water);
        frame->setObjectName(QString::fromUtf8("frame"));
        frame->setEnabled(false);
        frame->setMouseTracking(true);
        frame->setStyleSheet(QString::fromUtf8("background-color: rgba(183, 206, 255, 255);"));
        frame->setFrameShape(QFrame::Box);
        frame->setFrameShadow(QFrame::Raised);
        frame->setLineWidth(1);
        frame->setMidLineWidth(0);
        gridLayout = new QGridLayout(frame);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        checkBox_1 = new QCheckBox(frame);
        checkBox_1->setObjectName(QString::fromUtf8("checkBox_1"));
        checkBox_1->setIconSize(QSize(16, 16));
        checkBox_1->setCheckable(true);
        checkBox_1->setChecked(false);

        horizontalLayout_3->addWidget(checkBox_1);

        label_last1 = new QLabel(frame);
        label_last1->setObjectName(QString::fromUtf8("label_last1"));
        QFont font1;
        font1.setPointSize(9);
        font1.setBold(true);
        label_last1->setFont(font1);
        label_last1->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(label_last1);

        label_mode1 = new QLabel(frame);
        label_mode1->setObjectName(QString::fromUtf8("label_mode1"));
        QFont font2;
        font2.setPointSize(9);
        font2.setBold(false);
        label_mode1->setFont(font2);
        label_mode1->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(label_mode1);


        verticalLayout->addLayout(horizontalLayout_3);

        line_4 = new QFrame(frame);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        checkBox_2 = new QCheckBox(frame);
        checkBox_2->setObjectName(QString::fromUtf8("checkBox_2"));
        checkBox_2->setChecked(false);

        horizontalLayout_5->addWidget(checkBox_2);

        label_last2 = new QLabel(frame);
        label_last2->setObjectName(QString::fromUtf8("label_last2"));
        label_last2->setFont(font1);
        label_last2->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(label_last2);

        label_mode2 = new QLabel(frame);
        label_mode2->setObjectName(QString::fromUtf8("label_mode2"));
        label_mode2->setFont(font2);
        label_mode2->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(label_mode2);


        verticalLayout->addLayout(horizontalLayout_5);

        line_3 = new QFrame(frame);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_3);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        checkBox_3 = new QCheckBox(frame);
        checkBox_3->setObjectName(QString::fromUtf8("checkBox_3"));

        horizontalLayout_6->addWidget(checkBox_3);

        label_last3 = new QLabel(frame);
        label_last3->setObjectName(QString::fromUtf8("label_last3"));
        label_last3->setFont(font1);
        label_last3->setAlignment(Qt::AlignCenter);

        horizontalLayout_6->addWidget(label_last3);

        label_mode3 = new QLabel(frame);
        label_mode3->setObjectName(QString::fromUtf8("label_mode3"));
        label_mode3->setFont(font2);
        label_mode3->setAlignment(Qt::AlignCenter);

        horizontalLayout_6->addWidget(label_mode3);


        verticalLayout->addLayout(horizontalLayout_6);

        line_2 = new QFrame(frame);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        checkBox_4 = new QCheckBox(frame);
        checkBox_4->setObjectName(QString::fromUtf8("checkBox_4"));

        horizontalLayout_4->addWidget(checkBox_4);

        label_last4 = new QLabel(frame);
        label_last4->setObjectName(QString::fromUtf8("label_last4"));
        label_last4->setFont(font1);
        label_last4->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(label_last4);

        label_mode4 = new QLabel(frame);
        label_mode4->setObjectName(QString::fromUtf8("label_mode4"));
        label_mode4->setFont(font2);
        label_mode4->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(label_mode4);


        verticalLayout->addLayout(horizontalLayout_4);


        gridLayout->addLayout(verticalLayout, 1, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        pushButton_dur1 = new QPushButton(frame);
        pushButton_dur1->setObjectName(QString::fromUtf8("pushButton_dur1"));
        pushButton_dur1->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(pushButton_dur1);

        pushButton_dur2 = new QPushButton(frame);
        pushButton_dur2->setObjectName(QString::fromUtf8("pushButton_dur2"));
        pushButton_dur2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(pushButton_dur2);

        pushButton_dur3 = new QPushButton(frame);
        pushButton_dur3->setObjectName(QString::fromUtf8("pushButton_dur3"));
        pushButton_dur3->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(pushButton_dur3);


        verticalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_start = new QPushButton(frame);
        pushButton_start->setObjectName(QString::fromUtf8("pushButton_start"));
        pushButton_start->setStyleSheet(QString::fromUtf8("color: rgb(170, 0, 0);background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(pushButton_start);

        pushButton_pause = new QPushButton(frame);
        pushButton_pause->setObjectName(QString::fromUtf8("pushButton_pause"));
        pushButton_pause->setStyleSheet(QString::fromUtf8("color: rgb(255, 85, 0);background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(pushButton_pause);

        pushButton_stop = new QPushButton(frame);
        pushButton_stop->setObjectName(QString::fromUtf8("pushButton_stop"));
        pushButton_stop->setStyleSheet(QString::fromUtf8("color: rgb(0, 170, 0);background-color: rgb(255, 255, 255);"));

        horizontalLayout_2->addWidget(pushButton_stop);


        verticalLayout_2->addLayout(horizontalLayout_2);


        gridLayout->addLayout(verticalLayout_2, 3, 0, 1, 1);

        line = new QFrame(frame);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout->addWidget(line, 2, 0, 1, 1);


        gridLayout_2->addWidget(frame, 1, 0, 1, 1);


        retranslateUi(Form_water);

        QMetaObject::connectSlotsByName(Form_water);
    } // setupUi

    void retranslateUi(QWidget *Form_water)
    {
        Form_water->setWindowTitle(QCoreApplication::translate("Form_water", "Form", nullptr));
        label_title->setText(QCoreApplication::translate("Form_water", "\320\237\320\276\320\273\320\270\320\262", nullptr));
        checkBox_1->setText(QCoreApplication::translate("Form_water", "\320\227\320\276\320\275\320\260 \320\277\320\276\320\273\320\270\320\262\320\260 1", nullptr));
        label_last1->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        label_mode1->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        checkBox_2->setText(QCoreApplication::translate("Form_water", "\320\227\320\276\320\275\320\260 \320\277\320\276\320\273\320\270\320\262\320\260 2", nullptr));
        label_last2->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        label_mode2->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        checkBox_3->setText(QCoreApplication::translate("Form_water", "\320\227\320\276\320\275\320\260 \320\277\320\276\320\273\320\270\320\262\320\260 3", nullptr));
        label_last3->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        label_mode3->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        checkBox_4->setText(QCoreApplication::translate("Form_water", "\320\227\320\276\320\275\320\260 \320\277\320\276\320\273\320\270\320\262\320\260 4", nullptr));
        label_last4->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        label_mode4->setText(QCoreApplication::translate("Form_water", "---", nullptr));
        pushButton_dur1->setText(QCoreApplication::translate("Form_water", "I", nullptr));
        pushButton_dur2->setText(QCoreApplication::translate("Form_water", "II", nullptr));
        pushButton_dur3->setText(QCoreApplication::translate("Form_water", "III", nullptr));
        pushButton_start->setText(QCoreApplication::translate("Form_water", "\320\241\321\202\320\260\321\200\321\202", nullptr));
        pushButton_pause->setText(QCoreApplication::translate("Form_water", "\320\237\320\260\321\203\320\267\320\260", nullptr));
        pushButton_stop->setText(QCoreApplication::translate("Form_water", "\320\241\321\202\320\276\320\277", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form_water: public Ui_Form_water {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WATER_H
