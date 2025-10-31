#include "realtimedraw.h"
#include "ui_realtimedraw.h"

RealTimeDraw::RealTimeDraw(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::RealTimeDraw)
{
    ui->setupUi(this);
    ProtocolSelector* mProtol = new ProtocolSelector;
}

RealTimeDraw::~RealTimeDraw()
{
    delete ui;
}
