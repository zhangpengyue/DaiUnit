#-------------------------------------------------
#
# Project created by QtCreator 2020-05-21T17:20:55
#
#-------------------------------------------------

QT       += core gui sql webenginewidgets xml

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = componet
TEMPLATE = app

# The following define makes your compiler emit warnings if you use
# any feature of Qt which has been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

CONFIG += c++11
#QMAKE_CXXFLAGS += /source-charset:utf-8 /execution-charset:utf-8

QMAKE_CXXFLAGS_RELEASE = $$QMAKE_CFLAGS_RELEASE_WITH_DEBUGINFO
QMAKE_LFLAGS_RELEASE = $$QMAKE_LFLAGS_RELEASE_WITH_DEBUGINFO

CONFIG(debug,debug|release)
{
    MOC_DIR = ../build/tmp_debug/moc
    RCC_DIR = ../build/tmp_debug/rcc
    UI_DIR = ../build/tmp_debug/ui
    OBJECTS_DIR = ../build/tmp_debug/obj
    DESTDIR = ../build/bin/debug/
}

CONFIG(release)
{
    MOC_DIR = ../build/tmp_release/moc
    RCC_DIR =    ../build/tmp_release/rcc
    UI_DIR =     ../build/tmp_release/ui
    OBJECTS_DIR = ../build/tmp_release/obj
    DESTDIR = ../build/bin/release/
}

include(../modules/components/runisys/runisys_lib.pri)

SOURCES += \
    gui/aboutdialog.cpp \
    gui/database_manager.cpp \
    gui/diagramscene.cpp \
    gui/maingraphicview.cpp \
    gui/mainsplitter.cpp \
    gui/mainwidget.cpp \
    gui/pagination_widget.cpp \
    gui/protocol_editor.cpp \
    gui/protocol_model.cpp \
    gui/protocol_selector.cpp \
    gui/realtimedraw.cpp \
    gui/topleftwidget.cpp \
    gui/toprightwidget.cpp \
    main.cpp \
    mainwindow.cpp \
    threadtest.cpp \
    sigobj.cpp \
    settings/appsettings.cpp \
    sqltable.cpp \
    mysetting.cpp \
    gui/dockcontrol.cpp \
    gui/docklog.cpp \
    gui/dockstate.cpp \
    gui/qgsdockwidget.cpp \
    themeorigin/themeorigin.cpp

HEADERS += \
    gui/aboutdialog.h \
    gui/database_manager.h \
    gui/diagramscene.h \
    gui/maingraphicview.h \
    gui/mainsplitter.h \
    gui/mainwidget.h \
    gui/pagination_widget.h \
    gui/protocol_editor.h \
    gui/protocol_model.h \
    gui/protocol_selector.h \
    gui/realtimedraw.h \
    gui/topleftwidget.h \
    gui/toprightwidget.h \
    mainwindow.h \
    shareptrif.h \
    threadtest.h \
    sigobj.h \
    settings/appsettings.h \
    sqltable.h \
    mysetting.h \
    gui/dockcontrol.h \
    gui/docklog.h \
    gui/dockstate.h \
    gui/qgsdockwidget.h \
    config.h \
    themeorigin/themeorigin.h



FORMS += \
    gui/aboutdialog.ui \
    gui/maingraphicview.ui \
    gui/mainsplitter.ui \
    gui/mainwidget.ui \
    gui/realtimedraw.ui \
    gui/topbar.ui \
    gui/topleftwidget.ui \
    gui/toprightwidget.ui \
        mainwindow.ui \
    sqltable.ui \
    mysetting.ui \
    gui/dockcontrol.ui \
    gui/docklog.ui \
    gui/dockstate.ui



INCLUDEPATH += \
    settings \
    gui \
    themeorigin

qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \

RESOURCES += \
    confs/confs.qrc \
    res/default.qrc


#INCLUDEPATH += $$PWD ../apptemplate\code\modules\components\runisys/base/sql/commlib1.2_test/commlib1.2_test/dbtest/test
#DEPENDPATH +=  $$PWD ../commlib1.2_test/commlib1.2_test/dbtest/test
#INCLUDEPATH += $$PWD ../commlib1.2_test/commlib1.2_test/comm/include/comm
