//#include "controlwidget.h"
//#include "ui_controlwidget.h"
//#include "./base/login/userlogin.h"
////#include "commlib_comm.h"
////#include "../db/commlib_db.h"
////#include "db_mysql_test_user_log_tables.h"
////using namespace mysql_test_user_log;
////using namespace commlib;
//ControlWidget::ControlWidget(QWidget *parent) :
//    QWidget(parent),
//    ui(new Ui::ControlWidget)
//{
//    ui->setupUi(this);
//    UserLogin::getInstance()->show();
//    connect(UserLogin::getInstance(),&UserLogin::s_loadSuccess,[=]()
//    {
//        m_wid_main->show();
//        UserLogin::getInstance()->hide();
//    });
//    connect(UserLogin::getInstance(),&UserLogin::s_Load,[=](QString count,QString pw){
//        emit UserLogin::getInstance()->s_loadSuccess(count,pw);
//    });

//    connect(UserLogin::getInstance(),&UserLogin::s_regist,[=](QString count,QString pw){
////        const char* connstr = "mysql://root/root@192.168.2.179:3306/Test_User_Log";
////        Pool<DB> dbPool;
////        dbPool.setInitParam(connstr);
////        DB_Table_User_Login tb(&dbPool);
////        tb.set_count(count.toStdString().c_str());
////        tb.set_password(pw.toStdString().c_str());
////        tb.set_type(1);
////        bool bok = tb.insert();
////        if(bok)
////            QMessageBox::information(this,"注册成功","注册成功");
////        else
////            QMessageBox::information(this,"账号已被注册","账号已被注册");
//    });



//}

//ControlWidget::~ControlWidget()
//{
//    delete ui;
//}

//void ControlWidget::setRSMainWidget(RSMainWidget *wid_main)
//{
//    m_wid_main=wid_main;
//}
