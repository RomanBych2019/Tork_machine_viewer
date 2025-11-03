/********************************************************************************
** Form generated from reading UI file 'chart_RWD.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHART_RWD_H
#define UI_CHART_RWD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Chart_rwd
{
public:
    QGridLayout *gridLayout;
    QSplitter *splitter;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_clear_charts;
    QCheckBox *checkBox_autoScale;
    QCheckBox *checkBox_legend;
    QPushButton *pushButton_2;
    QPushButton *pushButton;

    void setupUi(QDialog *Chart_rwd)
    {
        if (Chart_rwd->objectName().isEmpty())
            Chart_rwd->setObjectName(QString::fromUtf8("Chart_rwd"));
        Chart_rwd->resize(1645, 742);
        gridLayout = new QGridLayout(Chart_rwd);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        splitter = new QSplitter(Chart_rwd);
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
        pushButton_clear_charts = new QPushButton(Chart_rwd);
        pushButton_clear_charts->setObjectName(QString::fromUtf8("pushButton_clear_charts"));
        pushButton_clear_charts->setMinimumSize(QSize(120, 30));
        QFont font;
        font.setPointSize(7);
        pushButton_clear_charts->setFont(font);

        horizontalLayout_2->addWidget(pushButton_clear_charts);

        checkBox_autoScale = new QCheckBox(Chart_rwd);
        checkBox_autoScale->setObjectName(QString::fromUtf8("checkBox_autoScale"));
        checkBox_autoScale->setMinimumSize(QSize(120, 0));
        checkBox_autoScale->setMaximumSize(QSize(120, 16777215));
        checkBox_autoScale->setFont(font);
        checkBox_autoScale->setChecked(true);

        horizontalLayout_2->addWidget(checkBox_autoScale);

        checkBox_legend = new QCheckBox(Chart_rwd);
        checkBox_legend->setObjectName(QString::fromUtf8("checkBox_legend"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(checkBox_legend->sizePolicy().hasHeightForWidth());
        checkBox_legend->setSizePolicy(sizePolicy1);
        checkBox_legend->setFont(font);
        checkBox_legend->setChecked(true);

        horizontalLayout_2->addWidget(checkBox_legend);

        pushButton_2 = new QPushButton(Chart_rwd);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        sizePolicy1.setHeightForWidth(pushButton_2->sizePolicy().hasHeightForWidth());
        pushButton_2->setSizePolicy(sizePolicy1);
        pushButton_2->setMinimumSize(QSize(120, 30));
        pushButton_2->setMaximumSize(QSize(65535, 50));
        pushButton_2->setSizeIncrement(QSize(0, 0));
        pushButton_2->setFont(font);

        horizontalLayout_2->addWidget(pushButton_2);

        pushButton = new QPushButton(Chart_rwd);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setMinimumSize(QSize(0, 30));
        pushButton->setFont(font);

        horizontalLayout_2->addWidget(pushButton);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);


        retranslateUi(Chart_rwd);

        QMetaObject::connectSlotsByName(Chart_rwd);
    } // setupUi

    void retranslateUi(QDialog *Chart_rwd)
    {
        Chart_rwd->setWindowTitle(QCoreApplication::translate("Chart_rwd", "Dialog", nullptr));
        pushButton_clear_charts->setText(QCoreApplication::translate("Chart_rwd", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214 \320\263\321\200\320\260\321\204\320\270\320\272", nullptr));
        checkBox_autoScale->setText(QCoreApplication::translate("Chart_rwd", "\320\220\320\262\321\202\320\276\320\274\320\260\321\201\321\210\321\202\320\260\320\261", nullptr));
        checkBox_legend->setText(QCoreApplication::translate("Chart_rwd", "\320\233\320\265\320\263\320\265\320\275\320\264\320\260", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Chart_rwd", "\320\241\320\272\321\200\320\270\320\275\321\210\320\276\321\202", nullptr));
        pushButton->setText(QCoreApplication::translate("Chart_rwd", "\320\220\320\262\321\202\320\276\320\274\320\260\321\201\321\210\321\202\320\260\320\261", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Chart_rwd: public Ui_Chart_rwd {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHART_RWD_H
