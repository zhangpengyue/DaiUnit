#ifndef TOPLEFTWIDGET_H
#define TOPLEFTWIDGET_H

#include <QWidget>

namespace Ui {
class TopLeftWidget;
}

class TopLeftWidget : public QWidget
{
    Q_OBJECT

public:
    explicit TopLeftWidget(QWidget *parent = nullptr);
    ~TopLeftWidget();

private:
    Ui::TopLeftWidget *ui;
};

#endif // TOPLEFTWIDGET_H
