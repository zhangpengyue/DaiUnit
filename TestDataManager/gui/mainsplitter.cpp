#include "mainsplitter.h"
#include "ui_mainsplitter.h"

MainSplitter::MainSplitter(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MainSplitter)
{
    ui->setupUi(this);
}

MainSplitter::~MainSplitter()
{
    delete ui;
}
