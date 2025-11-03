/********************************************************************************
** Form generated from reading UI file 'job_test_RWD.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_JOB_TEST_RWD_H
#define UI_JOB_TEST_RWD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_job_test
{
public:
    QVBoxLayout *verticalLayout;
    QLineEdit *lineEdit_job_name;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *pushButton_Addrow_job;
    QPushButton *pushButton_Remowrow_job;
    QVBoxLayout *verticalLayout_7;
    QTableWidget *tableWidget_job;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *pushButton_job_load;
    QPushButton *pushButton_job_save;
    QProgressBar *progressBar_job;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_Start_job;
    QPushButton *pushButton_Pause_job;
    QPushButton *pushButton_Stop_job;

    void setupUi(QWidget *job_test)
    {
        if (job_test->objectName().isEmpty())
            job_test->setObjectName(QString::fromUtf8("job_test"));
        job_test->resize(278, 334);
        job_test->setMaximumSize(QSize(400, 16777215));
        job_test->setSizeIncrement(QSize(250, 0));
        verticalLayout = new QVBoxLayout(job_test);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        lineEdit_job_name = new QLineEdit(job_test);
        lineEdit_job_name->setObjectName(QString::fromUtf8("lineEdit_job_name"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lineEdit_job_name->sizePolicy().hasHeightForWidth());
        lineEdit_job_name->setSizePolicy(sizePolicy);
        QFont font;
        font.setBold(true);
        font.setItalic(true);
        lineEdit_job_name->setFont(font);

        verticalLayout->addWidget(lineEdit_job_name);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(-1, -1, -1, 10);
        pushButton_Addrow_job = new QPushButton(job_test);
        pushButton_Addrow_job->setObjectName(QString::fromUtf8("pushButton_Addrow_job"));
        QFont font1;
        font1.setPointSize(8);
        pushButton_Addrow_job->setFont(font1);

        horizontalLayout_4->addWidget(pushButton_Addrow_job);

        pushButton_Remowrow_job = new QPushButton(job_test);
        pushButton_Remowrow_job->setObjectName(QString::fromUtf8("pushButton_Remowrow_job"));
        pushButton_Remowrow_job->setFont(font1);

        horizontalLayout_4->addWidget(pushButton_Remowrow_job);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        tableWidget_job = new QTableWidget(job_test);
        tableWidget_job->setObjectName(QString::fromUtf8("tableWidget_job"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(tableWidget_job->sizePolicy().hasHeightForWidth());
        tableWidget_job->setSizePolicy(sizePolicy1);
        tableWidget_job->setMinimumSize(QSize(0, 50));
        tableWidget_job->setFont(font1);
        tableWidget_job->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout_7->addWidget(tableWidget_job);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, -1, -1, 10);
        pushButton_job_load = new QPushButton(job_test);
        pushButton_job_load->setObjectName(QString::fromUtf8("pushButton_job_load"));
        sizePolicy.setHeightForWidth(pushButton_job_load->sizePolicy().hasHeightForWidth());
        pushButton_job_load->setSizePolicy(sizePolicy);
        pushButton_job_load->setFont(font1);

        horizontalLayout_3->addWidget(pushButton_job_load);

        pushButton_job_save = new QPushButton(job_test);
        pushButton_job_save->setObjectName(QString::fromUtf8("pushButton_job_save"));
        sizePolicy.setHeightForWidth(pushButton_job_save->sizePolicy().hasHeightForWidth());
        pushButton_job_save->setSizePolicy(sizePolicy);
        pushButton_job_save->setFont(font1);

        horizontalLayout_3->addWidget(pushButton_job_save);


        verticalLayout_7->addLayout(horizontalLayout_3);


        verticalLayout->addLayout(verticalLayout_7);

        progressBar_job = new QProgressBar(job_test);
        progressBar_job->setObjectName(QString::fromUtf8("progressBar_job"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(20);
        sizePolicy2.setHeightForWidth(progressBar_job->sizePolicy().hasHeightForWidth());
        progressBar_job->setSizePolicy(sizePolicy2);
        progressBar_job->setMinimumSize(QSize(0, 5));
        progressBar_job->setMaximumSize(QSize(600, 10));
        progressBar_job->setValue(0);
        progressBar_job->setTextVisible(false);

        verticalLayout->addWidget(progressBar_job);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_Start_job = new QPushButton(job_test);
        pushButton_Start_job->setObjectName(QString::fromUtf8("pushButton_Start_job"));
        sizePolicy.setHeightForWidth(pushButton_Start_job->sizePolicy().hasHeightForWidth());
        pushButton_Start_job->setSizePolicy(sizePolicy);
        pushButton_Start_job->setMaximumSize(QSize(90, 16777215));
        pushButton_Start_job->setFont(font1);
        pushButton_Start_job->setStyleSheet(QString::fromUtf8("alternate-background-color: rgba(255, 0, 0, 0);"));
        pushButton_Start_job->setCheckable(true);

        horizontalLayout_2->addWidget(pushButton_Start_job);

        pushButton_Pause_job = new QPushButton(job_test);
        pushButton_Pause_job->setObjectName(QString::fromUtf8("pushButton_Pause_job"));
        pushButton_Pause_job->setEnabled(false);
        sizePolicy.setHeightForWidth(pushButton_Pause_job->sizePolicy().hasHeightForWidth());
        pushButton_Pause_job->setSizePolicy(sizePolicy);
        pushButton_Pause_job->setMaximumSize(QSize(90, 16777215));
        pushButton_Pause_job->setFont(font1);
        pushButton_Pause_job->setCheckable(true);
        pushButton_Pause_job->setChecked(false);

        horizontalLayout_2->addWidget(pushButton_Pause_job);

        pushButton_Stop_job = new QPushButton(job_test);
        pushButton_Stop_job->setObjectName(QString::fromUtf8("pushButton_Stop_job"));
        pushButton_Stop_job->setEnabled(false);
        sizePolicy.setHeightForWidth(pushButton_Stop_job->sizePolicy().hasHeightForWidth());
        pushButton_Stop_job->setSizePolicy(sizePolicy);
        pushButton_Stop_job->setMaximumSize(QSize(90, 16777215));
        pushButton_Stop_job->setFont(font1);

        horizontalLayout_2->addWidget(pushButton_Stop_job);


        verticalLayout->addLayout(horizontalLayout_2);


        retranslateUi(job_test);

        QMetaObject::connectSlotsByName(job_test);
    } // setupUi

    void retranslateUi(QWidget *job_test)
    {
        job_test->setWindowTitle(QCoreApplication::translate("job_test", "Form", nullptr));
        lineEdit_job_name->setText(QString());
        pushButton_Addrow_job->setText(QCoreApplication::translate("job_test", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \321\201\321\202\321\200\320\276\320\272\321\203", nullptr));
        pushButton_Remowrow_job->setText(QCoreApplication::translate("job_test", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        pushButton_job_load->setText(QCoreApplication::translate("job_test", "\320\227\320\260\320\263\321\200\321\203\320\267\320\270\321\202\321\214", nullptr));
        pushButton_job_save->setText(QCoreApplication::translate("job_test", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
        pushButton_Start_job->setText(QCoreApplication::translate("job_test", "\320\241\321\202\320\260\321\200\321\202", nullptr));
        pushButton_Pause_job->setText(QCoreApplication::translate("job_test", "\320\237\320\260\321\203\320\267\320\260", nullptr));
        pushButton_Stop_job->setText(QCoreApplication::translate("job_test", "\320\241\321\202\320\276\320\277", nullptr));
    } // retranslateUi

};

namespace Ui {
    class job_test: public Ui_job_test {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_JOB_TEST_RWD_H
