#ifndef SIGOBJ_H
#define SIGOBJ_H

#include <QObject>

class SigObj : public QObject
{
    Q_OBJECT
public:
    explicit SigObj(QObject* parent = nullptr);

signals:
    void sigRun();
public slots:
};

#endif // SIGOBJ_H
