#ifdef FEATURE_UI_LOGIN
#include "usermanagement.h"
#include "userlogin.h"
#endif
//#include "usermanagement.h"
#include "mainwindow.h"

#include <QApplication>
#include <QThread>
#include <QObject>
#include <QDateTime>
#include <QObject>
#include <vector>
#include "frmbars.h"
#include "themeorigin.h"
//#include <QSqlDatabase>
#include "threadtest.h"
#include "appsettings.h"
#include "sigobj.h"
#include "settingsobserver.h"
#include "log.h"
#include "rsmainwidget.h"
#include "rstitlebar.h"
#include "theme.h"
#include "frmbars.h"
#include "config.h"



int main(int argc, char* argv[])
{
    QApplication a(argc, argv);
#ifdef FEATURE_UI_LOGIN
    UserLogin::getInstance()->exec();
#endif

    QTextCodec *codec = QTextCodec::codecForName("UTF-8");
    QTextCodec::setCodecForLocale(codec);

    a.setWindowIcon(QIcon(":/base/app.ico"));
    // 日志
    Log::init(argc, argv);

    // 设置
    SettingsObserver observer;
    SettingsCreator::getInstance()->createAll();
    Settings* pcfg = Settings::getInstance();
    if (pcfg->checkAll())
        pcfg->backup();
    // 主题
#ifdef FEATURE_UI_THEME_USE_ORIGIN
    Theme::getInstance()->init(new ThemeOrigin);
#else
    ThemeOrigin origin;
    origin.clearResource();
    Theme::getInstance()->init();
#endif
    QSettings settings("Runisys", "app");
    Theme::getInstance()->apply(settings.value("theme").toString());

    // 主窗口
    QString errmsg;
    bool bret = FrmBars::getInstance()->init(errmsg);
    MainWindow* pWin = new MainWindow;
    a.setApplicationName(pWin->windowTitle());
    RSMainWidget wrmMW(pWin);
    pWin->initTopBars();
    QObject::connect(pTitleBar, SIGNAL(repaint()), Theme::getInstance(), SLOT(repaint()));

    //w.setRSMainWidget(&wrmMW);
    //wrmMW.show();
//    MainWindow w;
//    w.show();
    QString str = "串A哈哈";
    qDebug() << str;
    str = QStringLiteral("串A哈哈");
    qDebug() << str;

    Log::info("软件启动");
//    pcfg->setValue(CONF_TEST, "123123");
//    pcfg->value(CONF_TEST);
//    qDebug() << pcfg->value(CONF_BOOL_TEST);
//    pcfg->value(CONF_IP_TEST);
//    pcfg->value(CONF_UINT_TEST);
//    pcfg->value(CONF_INT_TEST);
//    pcfg->value(CONF_SHORT_TEST);
//    pcfg->value(CONF_USHORT_TEST);
//    pcfg->value(CONF_DOUBLE_TEST);
//    pcfg->value(CONF_FLOAT_TEST);
//    pcfg->value(CONF_LONG_TEST);
//    pcfg->value(CONF_ULONG_TEST);
//    pcfg->value(CONF_COM_TEST);
//    QColor color = pcfg->value(CONF_COLOR_TEST1).value<QColor>();
//    qDebug() << color.red() << " " << color.green() << " " << color.blue() << " " << color.alpha();


//    SigObj sig;
//    QThread thread1;
//    ThreadTest* pThreadTest = new ThreadTest;
//    pThreadTest->moveToThread(&thread1);
//    QObject::connect(&sig, SIGNAL(sigRun()), pThreadTest, SLOT(run()));

//    // QObject::connect(&sig, SIGNAL(sigRun()), pThreadTest, SLOT(run()), Qt::DirectConnection);
//    thread1.start();
//    emit sig.sigRun();

//    QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL", "111233");
//    db.setHostName("hostName");
//    db.setDatabaseName("cdc");
//    db.setUserName("root");
//    db.setPassword("123456");
//    db.setPort(3306);
//    //db.setConnectOptions("MYSQL_OPT_RECONNECT=1"); //mysql 数据库8小时失效后重连
//    //db.setConnectOptions("MYSQL_OPT_CONNECT_TIMEOUT = 2");
//    if (!db.open()) {
//        db.setConnectOptions();  //clears the connect option string
//    }
    qDebug() << QDateTime::currentDateTime();
    for (int i = 0; i < 100; i++) {
        QString log = QStringLiteral("xxxxxxxxxsdfsd十多个史蒂夫是") + QString::number(i);
        QString logc = QStringLiteral("xxxxxxxxxsdfsd十多个史蒂夫是") ;
        if (i % 10 == 0)
            Log::warn(log );
        else if (i % 11 == 0)
            Log::error(log );
        else
            Log::info(log );
    }
//    qDebug() << QDateTime::currentDateTime();

    return a.exec();
}


