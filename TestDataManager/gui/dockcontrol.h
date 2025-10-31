#ifndef DOCKDockControl_H
#define DOCKDockControl_H

#include <QWidget>
#include "ui_dockcontrol.h"

namespace Ui {
class DockControl;
}

class DockControl : public QWidget
{
    Q_OBJECT
public:
    explicit DockControl(QWidget *parent = 0);

signals:

public slots:

private:
    Ui::DockControl *ui;

};

#endif // DockControl_H
