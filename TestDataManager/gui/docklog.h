#ifndef DOCKLOG_H
#define DOCKLOG_H

#include <QWidget>
#include "ui_docklog.h"

namespace Ui {
class DockLog;
}

class DockLog : public QWidget
{
    Q_OBJECT
public:
    explicit DockLog(QWidget *parent = 0);

signals:

public slots:

private:
    Ui::DockLog *ui;

};

#endif // DOCKLOG_H
