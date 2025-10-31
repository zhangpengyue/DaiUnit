#include "aboutdialog.h"
#include "ui_aboutdialog.h"

Aboutdialog::Aboutdialog(QWidget* parent) :
    QDialog(parent),
    ui(new Ui::AboutDialog)
{
    ui->setupUi(this);
    ui->labelSoft->setText(qApp->applicationName());
}

Aboutdialog::~Aboutdialog()
{
    delete ui;
}
