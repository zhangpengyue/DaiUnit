#ifndef MYSETTING_H
#define MYSETTING_H

#include <QWidget>
#include "settingswidget.h"

namespace Ui {
class MySetting;
}

class MySetting : public QWidget, public SettingsPage
{
    Q_OBJECT

public:
    explicit MySetting(QWidget* parent = nullptr);
    ~MySetting();

    virtual void updateItems();
    virtual void cancel();
    virtual void apply();
    virtual bool match(QString str);
private slots:
    void on_pushButton_clicked();

private:
    Ui::MySetting* ui;
};

#endif // MYSETTING_H
