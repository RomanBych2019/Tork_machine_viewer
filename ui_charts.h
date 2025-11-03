/********************************************************************************
** Form generated from reading UI file 'charts.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHARTS_H
#define UI_CHARTS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_Form_Charts
{
public:
    QGroupBox *groupBox;
    QGridLayout *gridLayout_3;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_2;
    QCheckBox *checkBoxTepl1;
    QCheckBox *checkBoxTepl1_2;
    QCheckBox *checkBoxTepl1_3;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_4;
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout_3;
    QCheckBox *checkBoxTepl1_4;
    QCheckBox *checkBoxTepl1_5;
    QGroupBox *groupBox_3;

    void setupUi(QDialog *Form_Charts)
    {
        if (Form_Charts->objectName().isEmpty())
            Form_Charts->setObjectName(QString::fromUtf8("Form_Charts"));
        Form_Charts->resize(1003, 429);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Form_Charts->sizePolicy().hasHeightForWidth());
        Form_Charts->setSizePolicy(sizePolicy);
        groupBox = new QGroupBox(Form_Charts);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(9, 9, 151, 112));
        sizePolicy.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy);
        groupBox->setMinimumSize(QSize(0, 100));
        groupBox->setBaseSize(QSize(100, 300));
        gridLayout_3 = new QGridLayout(groupBox);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        checkBoxTepl1 = new QCheckBox(groupBox);
        checkBoxTepl1->setObjectName(QString::fromUtf8("checkBoxTepl1"));
        checkBoxTepl1->setChecked(false);

        verticalLayout_2->addWidget(checkBoxTepl1);

        checkBoxTepl1_2 = new QCheckBox(groupBox);
        checkBoxTepl1_2->setObjectName(QString::fromUtf8("checkBoxTepl1_2"));

        verticalLayout_2->addWidget(checkBoxTepl1_2);

        checkBoxTepl1_3 = new QCheckBox(groupBox);
        checkBoxTepl1_3->setObjectName(QString::fromUtf8("checkBoxTepl1_3"));

        verticalLayout_2->addWidget(checkBoxTepl1_3);


        gridLayout->addLayout(verticalLayout_2, 0, 0, 1, 1);


        gridLayout_3->addLayout(gridLayout, 0, 0, 1, 1);

        groupBox_2 = new QGroupBox(Form_Charts);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(10, 130, 151, 100));
        sizePolicy.setHeightForWidth(groupBox_2->sizePolicy().hasHeightForWidth());
        groupBox_2->setSizePolicy(sizePolicy);
        groupBox_2->setMinimumSize(QSize(0, 100));
        groupBox_2->setBaseSize(QSize(100, 300));
        gridLayout_4 = new QGridLayout(groupBox_2);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        checkBoxTepl1_4 = new QCheckBox(groupBox_2);
        checkBoxTepl1_4->setObjectName(QString::fromUtf8("checkBoxTepl1_4"));
        checkBoxTepl1_4->setChecked(false);

        verticalLayout_3->addWidget(checkBoxTepl1_4);

        checkBoxTepl1_5 = new QCheckBox(groupBox_2);
        checkBoxTepl1_5->setObjectName(QString::fromUtf8("checkBoxTepl1_5"));

        verticalLayout_3->addWidget(checkBoxTepl1_5);


        gridLayout_2->addLayout(verticalLayout_3, 0, 0, 1, 1);


        gridLayout_4->addLayout(gridLayout_2, 0, 0, 1, 1);

        groupBox_3 = new QGroupBox(Form_Charts);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        groupBox_3->setGeometry(QRect(163, 9, 831, 411));

        retranslateUi(Form_Charts);

        QMetaObject::connectSlotsByName(Form_Charts);
    } // setupUi

    void retranslateUi(QDialog *Form_Charts)
    {
        Form_Charts->setWindowTitle(QCoreApplication::translate("Form_Charts", "Dialog", nullptr));
        groupBox->setTitle(QCoreApplication::translate("Form_Charts", "\320\224\320\260\321\202\321\207\320\270\320\272\320\270 \320\264\320\260\320\262\320\273\320\265\320\275\320\270\321\217", nullptr));
        checkBoxTepl1->setText(QCoreApplication::translate("Form_Charts", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 1", nullptr));
        checkBoxTepl1_2->setText(QCoreApplication::translate("Form_Charts", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 2", nullptr));
        checkBoxTepl1_3->setText(QCoreApplication::translate("Form_Charts", "\320\224\320\260\320\262\320\273\320\265\320\275\320\270\320\265 3", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("Form_Charts", "\320\224\320\260\321\202\321\207\320\270\320\272\320\270 \321\202\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\321\213", nullptr));
        checkBoxTepl1_4->setText(QCoreApplication::translate("Form_Charts", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 1", nullptr));
        checkBoxTepl1_5->setText(QCoreApplication::translate("Form_Charts", "\320\242\320\265\320\274\320\277\320\265\321\200\320\260\321\202\321\203\321\200\320\260 2", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("Form_Charts", "\320\223\321\200\320\260\321\204\320\270\320\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form_Charts: public Ui_Form_Charts {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHARTS_H
