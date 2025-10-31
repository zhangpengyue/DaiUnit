#ifndef ABOUTDIALOG_H
#define ABOUTDIALOG_H

#include <QDialog>
//关于窗口
namespace Ui {
    class AboutDialog;
}

class Aboutdialog : public QDialog
{
    Q_OBJECT
public:
    explicit Aboutdialog(QWidget *parent = 0);
    ~Aboutdialog();

private:
    Ui::AboutDialog *ui;

};

#endif // ABOUTDIALOG_H
