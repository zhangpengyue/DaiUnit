#include "docklog.h"

DockLog::DockLog(QWidget *parent) : QWidget(parent),
    ui(new Ui::DockLog)
{
    ui->setupUi(this);
}
