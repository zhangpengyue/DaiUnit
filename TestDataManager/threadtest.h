#ifndef THREADTEST_H
#define THREADTEST_H

#include <QObject>

class ThreadTest : public QObject
{
    Q_OBJECT
public:
    explicit ThreadTest(QObject* parent = nullptr);

signals:

public slots:
    void run();
};

#endif // THREADTEST_H
