#include "threadtest.h"
#include <QMessageBox>
#include <QApplication>
#include <QThread>
#include "settings.h"
#include "log.h"

ThreadTest::ThreadTest(QObject* parent) : QObject(parent)
{


}

void ThreadTest::run()
{
//    for (int i = 0; i < 10000000; i++) {
//        if (i % 10 == 0)
//            Log::warn("dsfdddddddddddddddddddddddddddddddddd" + QString::number(i));
//        if (i % 11 == 0)
//            Log::error("dsfdddddddddddddddddddddddddddddddddd" + QString::number(i));
//        else
//            Log::info("dsfdddddddddddddddddddddddddddddddddd" + QString::number(i));
//    }


    for (int i = 0; i < 10000; i++) {
        QString log = QStringLiteral("xxxxxxxxxsdfsd十多个史蒂夫是") + QString::number(i);
        if (i % 10 == 0)
            Log::warn(log);
        else if (i % 11 == 0)
            Log::error(log);
        else
            Log::info(log);
    }

    for (int i = 0; i < 1000; i++) {
        QThread::msleep(100);
        QString log = QStringLiteral("xxxxxxxxxsdfsd十多个史sdfss蒂夫是") + QString::number(i);
        if (i % 10 == 0)
            Log::warn(log);
        else if (i % 11 == 0)
            Log::error(log);
        else
            Log::info(log);
    }
}
