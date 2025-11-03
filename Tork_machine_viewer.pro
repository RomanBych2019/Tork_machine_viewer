QT += core gui
QT += widgets
QT += serialport
QT += serialbus
QT += charts
QT += network
QT += multimedia
QT += printsupport
QT += xml
QT += qml
QT += sql

requires(qtConfig(combobox))

CONFIG += c++17
#CONFIG -= app_bundle

#TARGET = modbusmaster
#TARGET = terminal
TEMPLATE = app

#greaterThan(QT_MAJOR_VERSION, 4): QT += widgets


# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

DEFINES += RWD_USE
#DEFINES += AVERAGE //  если необходимо усреднение


SOURCES += \
    chart.cpp \
    dialog_report_stend.cpp \
    limreport.cpp \
    main.cpp \
    mainwindow.cpp \
    qcustomplot.cpp

HEADERS += \
    chart.h \
    dialog_report_stend.h \
    limreport.h \
    mainwindow.h \
    qcustomplot.h

FORMS += \
    chart.ui \
    dialog_report_stend.ui \
    limreport.ui \
    mainwindow.ui


# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    demo_r2.qrc \
    report.qrc

win32:CONFIG(release, debug|release): LIBS += -L$$PWD/Lib/limereport/release/ -llimereport
else:win32:CONFIG(debug, debug|release): LIBS += -L$$PWD/Lib/limereport/debug/ -llimereportd

INCLUDEPATH += $$PWD/Lib/limereport/include
DEPENDPATH += $$PWD/Lib/limereport/include
