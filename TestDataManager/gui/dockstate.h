#ifndef DOCKSTATE_H
#define DOCKSTATE_H

#include <QFrame>
#include "ui_dockstate.h"

namespace Ui {
class DockState;
}

class DockState : public QWidget
{
    Q_OBJECT
public:
    explicit DockState(QWidget *parent = 0);

signals:

public slots:

private:
    Ui::DockState *ui;

};

#endif // DockStateD_H
