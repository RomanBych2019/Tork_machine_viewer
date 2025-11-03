/********************************************************************************
** Form generated from reading UI file 'limreport.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LIMREPORT_H
#define UI_LIMREPORT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LimReport
{
public:
    QAction *actionDesign_Report;
    QAction *actionPrint_Report;
    QAction *actionExport_to_PDF;
    QAction *actionZoomIn;
    QAction *actionZoom_Out;
    QAction *actionOne_to_One;
    QAction *actionFit_Width;
    QAction *actionFit_Page;
    QAction *actionFirst_Page;
    QAction *actionPrior_Page;
    QAction *actionNext_Page;
    QAction *actionLast_Page;
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout_4;
    QSplitter *splitter;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_3;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_2;
    QTreeWidget *treeWidget;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_5;
    QStatusBar *statusBar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *LimReport)
    {
        if (LimReport->objectName().isEmpty())
            LimReport->setObjectName(QString::fromUtf8("LimReport"));
        LimReport->resize(1157, 554);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/report/images/logo32"), QSize(), QIcon::Normal, QIcon::Off);
        LimReport->setWindowIcon(icon);
        LimReport->setAutoFillBackground(false);
        actionDesign_Report = new QAction(LimReport);
        actionDesign_Report->setObjectName(QString::fromUtf8("actionDesign_Report"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/images/design.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionDesign_Report->setIcon(icon1);
        actionPrint_Report = new QAction(LimReport);
        actionPrint_Report->setObjectName(QString::fromUtf8("actionPrint_Report"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/images/Print.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPrint_Report->setIcon(icon2);
        actionExport_to_PDF = new QAction(LimReport);
        actionExport_to_PDF->setObjectName(QString::fromUtf8("actionExport_to_PDF"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/images/images/PDF.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionExport_to_PDF->setIcon(icon3);
        actionZoomIn = new QAction(LimReport);
        actionZoomIn->setObjectName(QString::fromUtf8("actionZoomIn"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/images/images/ZoomIn.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoomIn->setIcon(icon4);
        actionZoom_Out = new QAction(LimReport);
        actionZoom_Out->setObjectName(QString::fromUtf8("actionZoom_Out"));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/images/images/ZoomOut.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionZoom_Out->setIcon(icon5);
        actionOne_to_One = new QAction(LimReport);
        actionOne_to_One->setObjectName(QString::fromUtf8("actionOne_to_One"));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/images/images/OneToOne.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionOne_to_One->setIcon(icon6);
        actionFit_Width = new QAction(LimReport);
        actionFit_Width->setObjectName(QString::fromUtf8("actionFit_Width"));
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/images/images/FitWidth.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFit_Width->setIcon(icon7);
        actionFit_Page = new QAction(LimReport);
        actionFit_Page->setObjectName(QString::fromUtf8("actionFit_Page"));
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/images/images/FitPage.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFit_Page->setIcon(icon8);
        actionFirst_Page = new QAction(LimReport);
        actionFirst_Page->setObjectName(QString::fromUtf8("actionFirst_Page"));
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/images/images/First.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionFirst_Page->setIcon(icon9);
        actionPrior_Page = new QAction(LimReport);
        actionPrior_Page->setObjectName(QString::fromUtf8("actionPrior_Page"));
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/images/images/Prev.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionPrior_Page->setIcon(icon10);
        actionNext_Page = new QAction(LimReport);
        actionNext_Page->setObjectName(QString::fromUtf8("actionNext_Page"));
        QIcon icon11;
        icon11.addFile(QString::fromUtf8(":/images/images/Next.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionNext_Page->setIcon(icon11);
        actionLast_Page = new QAction(LimReport);
        actionLast_Page->setObjectName(QString::fromUtf8("actionLast_Page"));
        QIcon icon12;
        icon12.addFile(QString::fromUtf8(":/images/images/Last.png"), QSize(), QIcon::Normal, QIcon::Off);
        actionLast_Page->setIcon(icon12);
        centralWidget = new QWidget(LimReport);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        verticalLayout_4 = new QVBoxLayout(centralWidget);
        verticalLayout_4->setSpacing(6);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        splitter = new QSplitter(centralWidget);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        layoutWidget = new QWidget(splitter);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        verticalLayout_3 = new QVBoxLayout(layoutWidget);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        groupBox = new QGroupBox(layoutWidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        QFont font;
        font.setBold(true);
        groupBox->setFont(font);
        verticalLayout_2 = new QVBoxLayout(groupBox);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        treeWidget = new QTreeWidget(groupBox);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidget->setHeaderItem(__qtreewidgetitem);
        treeWidget->setObjectName(QString::fromUtf8("treeWidget"));
        QFont font1;
        font1.setBold(false);
        treeWidget->setFont(font1);
        treeWidget->setRootIsDecorated(false);
        treeWidget->header()->setVisible(false);

        verticalLayout_2->addWidget(treeWidget);


        verticalLayout_3->addWidget(groupBox);

        splitter->addWidget(layoutWidget);
        groupBox_2 = new QGroupBox(splitter);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setFont(font);
        verticalLayout_5 = new QVBoxLayout(groupBox_2);
        verticalLayout_5->setSpacing(4);
        verticalLayout_5->setContentsMargins(11, 11, 11, 11);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        splitter->addWidget(groupBox_2);

        verticalLayout_4->addWidget(splitter);

        LimReport->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(LimReport);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        LimReport->setStatusBar(statusBar);
        toolBar = new QToolBar(LimReport);
        toolBar->setObjectName(QString::fromUtf8("toolBar"));
        toolBar->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
        LimReport->addToolBar(Qt::TopToolBarArea, toolBar);

        toolBar->addAction(actionDesign_Report);
        toolBar->addSeparator();
        toolBar->addAction(actionPrint_Report);
        toolBar->addAction(actionExport_to_PDF);
        toolBar->addSeparator();
        toolBar->addAction(actionZoomIn);
        toolBar->addAction(actionZoom_Out);
        toolBar->addAction(actionOne_to_One);
        toolBar->addAction(actionFit_Width);
        toolBar->addAction(actionFit_Page);
        toolBar->addSeparator();
        toolBar->addAction(actionFirst_Page);
        toolBar->addAction(actionPrior_Page);
        toolBar->addAction(actionNext_Page);
        toolBar->addAction(actionLast_Page);

        retranslateUi(LimReport);

        QMetaObject::connectSlotsByName(LimReport);
    } // setupUi

    void retranslateUi(QMainWindow *LimReport)
    {
        LimReport->setWindowTitle(QCoreApplication::translate("LimReport", "Lime Report Demo", nullptr));
        actionDesign_Report->setText(QCoreApplication::translate("LimReport", "Design Report", nullptr));
        actionPrint_Report->setText(QCoreApplication::translate("LimReport", "Print Report", nullptr));
        actionExport_to_PDF->setText(QCoreApplication::translate("LimReport", "Export to PDF", nullptr));
        actionZoomIn->setText(QString());
        actionZoomIn->setIconText(QString());
#if QT_CONFIG(tooltip)
        actionZoomIn->setToolTip(QCoreApplication::translate("LimReport", "Zoom in", nullptr));
#endif // QT_CONFIG(tooltip)
        actionZoom_Out->setText(QString());
#if QT_CONFIG(tooltip)
        actionZoom_Out->setToolTip(QCoreApplication::translate("LimReport", "Zoom out", nullptr));
#endif // QT_CONFIG(tooltip)
        actionOne_to_One->setText(QCoreApplication::translate("LimReport", "One to One", nullptr));
        actionFit_Width->setText(QCoreApplication::translate("LimReport", "Fit Width", nullptr));
        actionFit_Page->setText(QCoreApplication::translate("LimReport", "Fit Page", nullptr));
        actionFirst_Page->setText(QString());
#if QT_CONFIG(tooltip)
        actionFirst_Page->setToolTip(QCoreApplication::translate("LimReport", "First Page", nullptr));
#endif // QT_CONFIG(tooltip)
        actionPrior_Page->setText(QString());
#if QT_CONFIG(tooltip)
        actionPrior_Page->setToolTip(QCoreApplication::translate("LimReport", "Prior Page", nullptr));
#endif // QT_CONFIG(tooltip)
        actionNext_Page->setText(QString());
#if QT_CONFIG(tooltip)
        actionNext_Page->setToolTip(QCoreApplication::translate("LimReport", "Next Page", nullptr));
#endif // QT_CONFIG(tooltip)
        actionLast_Page->setText(QString());
#if QT_CONFIG(tooltip)
        actionLast_Page->setToolTip(QCoreApplication::translate("LimReport", "Last Page", nullptr));
#endif // QT_CONFIG(tooltip)
        groupBox->setTitle(QCoreApplication::translate("LimReport", "Reports", nullptr));
        groupBox_2->setTitle(QString());
        toolBar->setWindowTitle(QCoreApplication::translate("LimReport", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LimReport: public Ui_LimReport {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LIMREPORT_H
