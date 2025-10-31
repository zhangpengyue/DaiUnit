#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QtWebEngineWidgets>
#include <qgsdockwidget.h>
#include "settings.h"
#include "dockcontrol.h"
#include "docklog.h"
#include "dockstate.h"
#include "config.h"
#include "realtimedraw.h"

#ifdef FEATURE_UI_FRM_GRAPHICVIEW
#include "maingraphicview.h"
#endif

#ifdef FEATURE_UI_FRM_WIDGET
#include "mainwidget.h"
#endif

#ifdef FEATURE_UI_FRM_SPLITTER
#include "mainsplitter.h"
#endif

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow();
    void initToolbars();
    void initTopBars();
protected:
    virtual void closeEvent(QCloseEvent* event);
private slots:
    void slotResoreWinState();
    void slotActionTriggered(QString item, bool bChecked);
private:
    Ui::MainWindow* ui;
#ifdef FEATURE_UI_FRM_DOCKS
    void initDocks();
#endif
#ifdef FEATURE_UI_HELP
    void initHelp();
#endif
    void initGui();
    void restoreWindowState();
    void saveWindowState();

    QgsDockWidget* mDockControlMonitor; // 显控面板
    DockControl* mDockControlWidget;

    QgsDockWidget* mDockState; // 信号表
    DockState* mDockStateWidget;

    QgsDockWidget* mDockLog;  // 日志信息
    DockLog* mDockLogWidget;

    QTimer mTimerRestoreWinState;
#ifdef FEATURE_UI_HELP
    QWebEngineView* mHelpWidget; // 帮助
#endif

#ifdef FEATURE_UI_FRM_GRAPHICVIEW
    MainGraphicView* mGraphicView;
#endif

#ifdef FEATURE_UI_FRM_WIDGET
    MainWidget* mMainWidget;
#endif

#ifdef FEATURE_UI_FRM_SPLITTER
    MainSplitter* mMainSplitter;
#endif

    RealTimeDraw* mRealTimeDraw;
};

#endif // MAINWINDOW_H
