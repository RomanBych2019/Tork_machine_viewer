/********************************************************************************
** Form generated from reading UI file 'button_add_legend.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BUTTON_ADD_LEGEND_H
#define UI_BUTTON_ADD_LEGEND_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Button_Add_Legend
{
public:
    QGridLayout *gridLayout;
    QPushButton *pushButton_add;
    QPushButton *pushButton_remove;

    void setupUi(QWidget *Button_Add_Legend)
    {
        if (Button_Add_Legend->objectName().isEmpty())
            Button_Add_Legend->setObjectName(QString::fromUtf8("Button_Add_Legend"));
        Button_Add_Legend->resize(161, 87);
        gridLayout = new QGridLayout(Button_Add_Legend);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_add = new QPushButton(Button_Add_Legend);
        pushButton_add->setObjectName(QString::fromUtf8("pushButton_add"));

        gridLayout->addWidget(pushButton_add, 0, 0, 1, 1);

        pushButton_remove = new QPushButton(Button_Add_Legend);
        pushButton_remove->setObjectName(QString::fromUtf8("pushButton_remove"));

        gridLayout->addWidget(pushButton_remove, 1, 0, 1, 1);


        retranslateUi(Button_Add_Legend);

        QMetaObject::connectSlotsByName(Button_Add_Legend);
    } // setupUi

    void retranslateUi(QWidget *Button_Add_Legend)
    {
        Button_Add_Legend->setWindowTitle(QCoreApplication::translate("Button_Add_Legend", "Form", nullptr));
        pushButton_add->setText(QCoreApplication::translate("Button_Add_Legend", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\277\320\276\320\264\320\277\320\270\321\201\321\214", nullptr));
        pushButton_remove->setText(QCoreApplication::translate("Button_Add_Legend", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214 \320\277\320\276\320\264\320\277\320\270\321\201\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Button_Add_Legend: public Ui_Button_Add_Legend {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BUTTON_ADD_LEGEND_H
