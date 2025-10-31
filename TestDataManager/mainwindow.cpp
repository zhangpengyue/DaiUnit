//#include "userlogin.h"
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>
#include <QDebug>
#include <QFile>
#include <QStyleFactory>
#include <QStylePlugin>
#include "settingswidget.h"
#include "mysetting.h"
#include "appsettings.h"
#include "rsmainwidget.h"
#include "rstitlebar.h"
#include "aboutdialog.h"
#include "frmbars.h"
#include "usermanagement.h"
#include "settings.h"
#include "shareptrmgr.h"
#include "topleftwidget.h"
#include "toprightwidget.h"
//

MainWindow::MainWindow(QWidget* parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QString str = "这是我的测试页面";
    qDebug() << str;
    QString str1 = QStringLiteral("这是我的测试页面");
    qDebug() << str1;

//    SettingsWidget::PagePara para;
//    para.description = QStringLiteral("这是我的测试页面");
//    para.icon = ":/icons/user.png";
//    para.name = CONF_GRP_MYSETTING;
//    para.title = QStringLiteral("我的测试");
//    para.order = 2;
//    SettingsWidget::getInstance()->addSelfDefPage(para, new MySetting);

    initGui();

#ifdef FEATURE_UI_FRM_DOCKS
    initDocks();
#endif

#ifdef FEATURE_UI_HELP
    initHelp();
#endif

    SettingsWidget::getInstance()->initGui();
    SettingsWidget::getInstance()->setSafeEdit(false);
    initToolbars();

    mTimerRestoreWinState.setInterval(10);
    mTimerRestoreWinState.setSingleShot(true);
    connect(&mTimerRestoreWinState, SIGNAL(timeout()), SLOT(slotResoreWinState()));
    mTimerRestoreWinState.start();
}

void MainWindow::initToolbars()
{
    QMap<QString, QToolBar*> toolBars = FrmBars::getInstance()->getToolBars();
    QMap<QString, QToolBar*>::iterator it = toolBars.begin();


    while (it != toolBars.end()) {
        Qt::ToolBarArea area = (Qt::ToolBarArea)it.value()->property("role").toInt();
        addToolBar(area, it.value());
        ++it;
    }

    if (nullptr != FrmBars::getInstance()->getMainMenu()) {
        setMenuBar(FrmBars::getInstance()->getMainMenu());
    }

    connect(FrmBars::getInstance(), SIGNAL(sigActionTriggered(QString, bool)),
            SLOT(slotActionTriggered(QString, bool)));

}

void MainWindow::initTopBars()
{
////    TopLeftWidget* topleftWidget = new TopLeftWidget;
//    TopRightWidget* toprightWidget = new TopRightWidget;

////    pTitleBar->setLeftWidget(topleftWidget);
//    pTitleBar->setRightWidget(toprightWidget);

    if (FrmBars::getInstance()->getTitleBarMenu()) {
        pTitleBar->setMenu(FrmBars::getInstance()->getTitleBarMenu());
    }
    if (FrmBars::getInstance()->getTitleBarTool()) {
        pTitleBar->setTopBarWidget(FrmBars::getInstance()->getTitleBarTool());
    }

    FrmBarsParser::TitleBar titleBarCfg = FrmBars::getInstance()->getTitleBarCfg();

    pTitleBar->setAppIcon(this->windowIcon(),
                            titleBarCfg.iconWidth, titleBarCfg.iconHeight);
    pTitleBar->setAppTitleQss(titleBarCfg.titleTextQss);
    pTitleBar->setMaximumHeight(titleBarCfg.height);
    pTitleBar->setMinimumHeight(titleBarCfg.height);

    FrmBars::getInstance()->topBarClick("log");
}

#ifdef FEATURE_UI_HELP
void MainWindow::initHelp()
{
    mHelpWidget = new QWebEngineView();
    ui->stackedWidget->addWidget(mHelpWidget);
    mHelpWidget->load(QUrl("http://www.taobao.com"));
}
#endif

void MainWindow::initGui()
{
#ifdef FEATURE_UI_FRM_GRAPHICVIEW
    mGraphicView = new MainGraphicView(this);
    ui->stackedWidget->addWidget(mGraphicView);
#endif

#ifdef FEATURE_UI_FRM_WIDGET
    mMainWidget = new MainWidget(this);
    ui->stackedWidget->addWidget(mMainWidget);
#endif

#ifdef FEATURE_UI_FRM_SPLITTER
    mMainSplitter = new MainSplitter(this);
    ui->stackedWidget->addWidget(mMainSplitter);
#endif
    mRealTimeDraw = new RealTimeDraw(this);
    ui->stackedWidget->addWidget(mRealTimeDraw);
}

#ifdef FEATURE_UI_FRM_DOCKS
void MainWindow::initDocks()
{
    QString title = QStringLiteral("控制");
    mDockControlMonitor = new QgsDockWidget(title, this );
    mDockControlWidget = new DockControl( mDockControlMonitor );
    mDockControlMonitor->setWidget( mDockControlWidget );
    mDockControlMonitor->setObjectName(title);
    addDockWidget( Qt::LeftDockWidgetArea, mDockControlMonitor );
    mDockControlMonitor->show();

    title = QStringLiteral("信号表");
    mDockState = new QgsDockWidget(title, this );
    mDockStateWidget = new DockState( mDockState );
    mDockState->setWidget( mDockStateWidget );
    mDockState->setObjectName(title);
    addDockWidget( Qt::BottomDockWidgetArea, mDockState );
    mDockState->show();

    title = QStringLiteral("日志信息");
    mDockLog = new QgsDockWidget(title, this );
    mDockLogWidget = new DockLog( mDockLog );
    mDockLog->setWidget( mDockLogWidget );
    mDockLog->setObjectName(title);
    addDockWidget( Qt::BottomDockWidgetArea, mDockLog );
    mDockLog->show();
}
#endif

void MainWindow::restoreWindowState()
{
    QString appPath = QApplication::applicationDirPath();

    QString fpath = appPath + "/gui_windowstate.dat";
    QFile f(fpath);
    if (!f.open(QFile::ReadOnly))
        return;
    restoreState(f.readAll());
    f.close();

    fpath = appPath + "/gui_geometry.dat";
    f.setFileName(fpath);
    if (!f.open(QFile::ReadOnly))
        return;
    restoreGeometry(f.readAll());
    f.close();
}

void MainWindow::saveWindowState()
{
    QString appPath = QApplication::applicationDirPath();
    QString fpath = appPath + "/gui_geometry.dat";
    QFile f(fpath);
    if (!f.open(QFile::WriteOnly | QFile::Truncate))
        return;

    f.write(saveGeometry());
    f.flush();
    f.close();

    fpath = appPath + "/gui_windowstate.dat";
    f.setFileName(fpath);
    if (!f.open(QFile::WriteOnly | QFile::Truncate))
        return;

    f.write(saveState());
    f.flush();
    f.close();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::closeEvent(QCloseEvent* event)
{
    saveWindowState();
    QMainWindow::closeEvent(event);
}

void MainWindow::slotResoreWinState()
{
    restoreWindowState();
}

void MainWindow::slotActionTriggered(QString item, bool bChecked)
{
    qDebug() << Q_FUNC_INFO << item << bChecked;

    if (item == "help") {
#ifdef FEATURE_UI_HELP
        ui->stackedWidget->setCurrentWidget(mHelpWidget);
#endif
    } else if (item == "log") {
        ui->stackedWidget->setCurrentWidget(ui->pageLog);
    } else if (item == "main") {
#ifdef FEATURE_UI_FRM_GRAPHICVIEW
        ui->stackedWidget->setCurrentWidget(mGraphicView);
#endif

#ifdef FEATURE_UI_FRM_WIDGET
        ui->stackedWidget->setCurrentWidget(mMainWidget);
#endif

#ifdef FEATURE_UI_FRM_SPLITTER
        ui->stackedWidget->setCurrentWidget(mMainSplitter);
#endif
    } else if (item == "settings") {
        SettingsWidget::getInstance()->showGroup();
    }  else if (item == "about") {
        static Aboutdialog* about = new Aboutdialog(this);
        about->show();
    } else if(item == "user") {
        UserManagement::Instance()->show();
    }  else if(item == "graphic") {
#ifdef FEATURE_UI_FRM_GRAPHICVIEW
        ui->stackedWidget->setCurrentWidget(mGraphicView);
#endif
    }
    else if(item == "RTDraw"){
        ui->stackedWidget->setCurrentWidget(mRealTimeDraw);
    }
}

