#include "dockstate.h"

DockState::DockState(QWidget *parent) : QWidget(parent),
    ui(new Ui::DockState)
{
    ui->setupUi(this);
}
