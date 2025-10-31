#include "sqltable.h"
#include "ui_sqltable.h"

SqlTable::SqlTable(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::SqlTable)
{
    ui->setupUi(this);
}

SqlTable::~SqlTable()
{
    delete ui;
}
