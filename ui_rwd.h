/********************************************************************************
** Form generated from reading UI file 'rwd.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RWD_H
#define UI_RWD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RWD
{
public:
    QGridLayout *gridLayout;
    QSplitter *splitter_2;
    QSplitter *splitter;
    QGroupBox *groupBox_chartRWD;
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout_chart_RWD;

    void setupUi(QWidget *RWD)
    {
        if (RWD->objectName().isEmpty())
            RWD->setObjectName(QString::fromUtf8("RWD"));
        RWD->resize(2346, 1061);
        gridLayout = new QGridLayout(RWD);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        splitter_2 = new QSplitter(RWD);
        splitter_2->setObjectName(QString::fromUtf8("splitter_2"));
        splitter_2->setOrientation(Qt::Horizontal);
        splitter = new QSplitter(splitter_2);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(splitter->sizePolicy().hasHeightForWidth());
        splitter->setSizePolicy(sizePolicy);
        splitter->setOrientation(Qt::Horizontal);
        splitter_2->addWidget(splitter);

        gridLayout->addWidget(splitter_2, 0, 0, 1, 1);

        groupBox_chartRWD = new QGroupBox(RWD);
        groupBox_chartRWD->setObjectName(QString::fromUtf8("groupBox_chartRWD"));
        QSizePolicy sizePolicy1(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(groupBox_chartRWD->sizePolicy().hasHeightForWidth());
        groupBox_chartRWD->setSizePolicy(sizePolicy1);
        groupBox_chartRWD->setMinimumSize(QSize(0, 400));
        groupBox_chartRWD->setSizeIncrement(QSize(0, 400));
        groupBox_chartRWD->setBaseSize(QSize(0, 400));
        QFont font;
        font.setPointSize(8);
        groupBox_chartRWD->setFont(font);
        gridLayout_2 = new QGridLayout(groupBox_chartRWD);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout_chart_RWD = new QVBoxLayout();
        verticalLayout_chart_RWD->setObjectName(QString::fromUtf8("verticalLayout_chart_RWD"));
        verticalLayout_chart_RWD->setSizeConstraint(QLayout::SetMaximumSize);

        gridLayout_2->addLayout(verticalLayout_chart_RWD, 0, 0, 1, 1);


        gridLayout->addWidget(groupBox_chartRWD, 1, 0, 1, 1);


        retranslateUi(RWD);

        QMetaObject::connectSlotsByName(RWD);
    } // setupUi

    void retranslateUi(QWidget *RWD)
    {
        RWD->setWindowTitle(QCoreApplication::translate("RWD", "Form", nullptr));
        groupBox_chartRWD->setTitle(QCoreApplication::translate("RWD", "\320\223\321\200\320\260\321\204\320\270\320\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RWD: public Ui_RWD {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RWD_H
