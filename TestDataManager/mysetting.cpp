#include "mysetting.h"
#include "ui_mysetting.h"
#include "shareptrif.h"

MySetting::MySetting(QWidget* parent) :
    QWidget(parent),
    ui(new Ui::MySetting)
{
    ui->setupUi(this);


    QLineEdit* le = ui->lineEdit;
    QString text;

}

MySetting::~MySetting()
{
    delete ui;
}

void MySetting::updateItems()
{
    qDebug() << Q_FUNC_INFO;
    ui->spinBox->setValue(ui->spinBox->value() + 1);
}

void MySetting::cancel()
{
    qDebug() << Q_FUNC_INFO;
}

void MySetting::apply()
{
    qDebug() << Q_FUNC_INFO;
}

bool MySetting::match(QString str)
{
    qDebug() << Q_FUNC_INFO << str;


    return false;
}

void MySetting::on_pushButton_clicked()
{

}
