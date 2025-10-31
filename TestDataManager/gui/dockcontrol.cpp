#include "dockcontrol.h"

DockControl::DockControl(QWidget *parent) : QWidget(parent),
    ui(new Ui::DockControl)
{
    ui->setupUi(this);
}
