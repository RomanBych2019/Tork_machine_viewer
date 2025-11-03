/********************************************************************************
** Form generated from reading UI file 'chart.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHART_H
#define UI_CHART_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Chart
{
public:
    QGridLayout *gridLayout;
    QSplitter *splitter;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QHBoxLayout *horizontalLayout_2;
    QCheckBox *checkBox_legend;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton_saveBMP;
    QPushButton *pushButton_auto_scaling;

    void setupUi(QDialog *Chart)
    {
        if (Chart->objectName().isEmpty())
            Chart->setObjectName(QString::fromUtf8("Chart"));
        Chart->resize(1645, 742);
        gridLayout = new QGridLayout(Chart);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        splitter = new QSplitter(Chart);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(splitter->sizePolicy().hasHeightForWidth());
        splitter->setSizePolicy(sizePolicy);
        splitter->setOrientation(Qt::Horizontal);
        layoutWidget = new QWidget(splitter);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetMinAndMaxSize);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        splitter->addWidget(layoutWidget);

        gridLayout->addWidget(splitter, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setSizeConstraint(QLayout::SetMinimumSize);
        horizontalLayout_2->setContentsMargins(5, -1, 5, -1);
        checkBox_legend = new QCheckBox(Chart);
        checkBox_legend->setObjectName(QString::fromUtf8("checkBox_legend"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(checkBox_legend->sizePolicy().hasHeightForWidth());
        checkBox_legend->setSizePolicy(sizePolicy1);
        QFont font;
        font.setPointSize(7);
        checkBox_legend->setFont(font);
        checkBox_legend->setChecked(true);

        horizontalLayout_2->addWidget(checkBox_legend);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        pushButton_saveBMP = new QPushButton(Chart);
        pushButton_saveBMP->setObjectName(QString::fromUtf8("pushButton_saveBMP"));
        sizePolicy1.setHeightForWidth(pushButton_saveBMP->sizePolicy().hasHeightForWidth());
        pushButton_saveBMP->setSizePolicy(sizePolicy1);
        pushButton_saveBMP->setMinimumSize(QSize(120, 30));
        pushButton_saveBMP->setMaximumSize(QSize(65535, 50));
        pushButton_saveBMP->setSizeIncrement(QSize(0, 0));
        pushButton_saveBMP->setFont(font);

        horizontalLayout_2->addWidget(pushButton_saveBMP);

        pushButton_auto_scaling = new QPushButton(Chart);
        pushButton_auto_scaling->setObjectName(QString::fromUtf8("pushButton_auto_scaling"));
        pushButton_auto_scaling->setMinimumSize(QSize(0, 30));
        pushButton_auto_scaling->setFont(font);

        horizontalLayout_2->addWidget(pushButton_auto_scaling);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);


        retranslateUi(Chart);

        QMetaObject::connectSlotsByName(Chart);
    } // setupUi

    void retranslateUi(QDialog *Chart)
    {
        Chart->setWindowTitle(QCoreApplication::translate("Chart", "Dialog", nullptr));
        checkBox_legend->setText(QCoreApplication::translate("Chart", "\320\233\320\265\320\263\320\265\320\275\320\264\320\260", nullptr));
        pushButton_saveBMP->setText(QCoreApplication::translate("Chart", "\320\241\320\272\321\200\320\270\320\275\321\210\320\276\321\202", nullptr));
        pushButton_auto_scaling->setText(QCoreApplication::translate("Chart", "\320\220\320\262\321\202\320\276\320\274\320\260\321\201\321\210\321\202\320\260\320\261", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Chart: public Ui_Chart {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHART_H
