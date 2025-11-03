/********************************************************************************
** Form generated from reading UI file 'date_selection.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DATE_SELECTION_H
#define UI_DATE_SELECTION_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_Date_selection
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QDateTimeEdit *dateTimeEditBeg;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QDateTimeEdit *dateTimeEditEnd;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *Date_selection)
    {
        if (Date_selection->objectName().isEmpty())
            Date_selection->setObjectName(QString::fromUtf8("Date_selection"));
        Date_selection->resize(250, 127);
        gridLayout = new QGridLayout(Date_selection);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_2 = new QLabel(Date_selection);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout->addWidget(label_2);

        dateTimeEditBeg = new QDateTimeEdit(Date_selection);
        dateTimeEditBeg->setObjectName(QString::fromUtf8("dateTimeEditBeg"));
        dateTimeEditBeg->setDate(QDate(2024, 11, 7));
        dateTimeEditBeg->setCalendarPopup(true);

        horizontalLayout->addWidget(dateTimeEditBeg);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_3 = new QLabel(Date_selection);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout_2->addWidget(label_3);

        dateTimeEditEnd = new QDateTimeEdit(Date_selection);
        dateTimeEditEnd->setObjectName(QString::fromUtf8("dateTimeEditEnd"));
        dateTimeEditEnd->setDate(QDate(2024, 11, 7));
        dateTimeEditEnd->setTime(QTime(23, 59, 0));
        dateTimeEditEnd->setCalendarPopup(true);

        horizontalLayout_2->addWidget(dateTimeEditEnd);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        buttonBox = new QDialogButtonBox(Date_selection);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        gridLayout->addWidget(buttonBox, 2, 0, 1, 1);


        retranslateUi(Date_selection);
        QObject::connect(buttonBox, SIGNAL(accepted()), Date_selection, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Date_selection, SLOT(reject()));

        QMetaObject::connectSlotsByName(Date_selection);
    } // setupUi

    void retranslateUi(QDialog *Date_selection)
    {
        Date_selection->setWindowTitle(QCoreApplication::translate("Date_selection", "\320\222\321\213\320\261\320\276\321\200 \320\277\320\265\321\200\320\270\320\276\320\264\320\260", nullptr));
        label_2->setText(QCoreApplication::translate("Date_selection", "\320\235\320\260\321\207\320\260\320\273\320\276", nullptr));
        label_3->setText(QCoreApplication::translate("Date_selection", "\320\236\320\272\320\276\320\275\321\207\320\260\320\275\320\270\320\265", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Date_selection: public Ui_Date_selection {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DATE_SELECTION_H
