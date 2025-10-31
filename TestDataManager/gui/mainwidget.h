#ifndef MAINWIDGET_H
#define MAINWIDGET_H

#include <QWidget>
#include <QTableView>
#include <QLineEdit>
#include <QPushButton>
#include <QAction>
#include "database_manager.h"
#include "protocol_model.h"
#include "pagination_widget.h"

namespace Ui {
class MainWidget;
}

class MainWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MainWidget(QWidget *parent = nullptr);
    ~MainWidget();

private slots:
    void onAddProtocolClicked();
    void onEditProtocolClicked();
    void onDeleteProtocolClicked();
    void onSearchClicked();
    void onProtocolDoubleClicked(const QModelIndex &index);
    void onPageChanged(int page);
    void onPageSizeChanged(int pageSize);


private:
    void setupUI();
    void setupConnections();
    void updatePagination();
    QModelIndex getSelectedProtocolIndex();

    Ui::MainWidget *ui;
    DatabaseManager *m_dbManager = nullptr;
    ProtocolModel *m_protocolModel = nullptr;
    PaginationWidget *m_paginationWidget = nullptr;
};

#endif // MAINWIDGET_H
