#include "toprightwidget.h"
#include "ui_toprightwidget.h"

TopRightWidget::TopRightWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::TopRightWidget)
{
    ui->setupUi(this);
}

TopRightWidget::~TopRightWidget()
{
    delete ui;
}
