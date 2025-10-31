#include "topleftwidget.h"
#include "ui_topleftwidget.h"

TopLeftWidget::TopLeftWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::TopLeftWidget)
{
    ui->setupUi(this);
}

TopLeftWidget::~TopLeftWidget()
{
    delete ui;
}
