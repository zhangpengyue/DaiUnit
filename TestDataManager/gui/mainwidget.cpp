#include "mainwidget.h"
#include "ui_mainwidget.h"
#include <QMessageBox>
#include "protocol_editor.h"

MainWidget::MainWidget(QWidget *parent) :
    QWidget(parent),
        m_dbManager(new DatabaseManager()), // 初始化数据库管理器
        m_protocolModel(new ProtocolModel(m_dbManager)), // 初始化协议模型
        m_paginationWidget(new PaginationWidget()), // 初始化分页部件
    ui(new Ui::MainWidget)
{
    ui->setupUi(this);

    setupUI();
    setupConnections();
    updatePagination();
}

MainWidget::~MainWidget()
{
    delete ui;
}

void MainWidget::onAddProtocolClicked()
{
    ProtocolEditor editor(m_dbManager, -1, this);
    if (editor.exec() == QDialog::Accepted) {
        m_protocolModel->fetchProtocols();
    }
}

void MainWidget::onEditProtocolClicked()
{
    QModelIndex index = getSelectedProtocolIndex();
    if (!index.isValid()) {
        return;
    }

    Protocol protocol = m_protocolModel->getProtocol(index);
    ProtocolEditor editor(m_dbManager, protocol.id, this);
    if (editor.exec() == QDialog::Accepted) {
        m_protocolModel->fetchProtocols();
    }
}

void MainWidget::onDeleteProtocolClicked()
{
    QModelIndex index = getSelectedProtocolIndex();
    if (!index.isValid()) {
        return;
    }

    Protocol protocol = m_protocolModel->getProtocol(index);
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, QStringLiteral("删除协议"),
                                  QStringLiteral("确定要删除协议： '%1'?").arg(protocol.name),
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        if (m_dbManager->deleteProtocol(protocol.id)) {
            m_protocolModel->fetchProtocols();
            QMessageBox::information(this, QStringLiteral("成功"), QStringLiteral("协议已成功删除."));
        } else {
            QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("无法删除协议."));
        }
    }
}

void MainWidget::onSearchClicked()
{
    QString searchTerm = ui->searchEdit->text().trimmed();
    m_protocolModel->setSearchTerm(searchTerm);
}

void MainWidget::onProtocolDoubleClicked(const QModelIndex &index)
{
    if (!index.isValid()) {
        return;
    }

    Protocol protocol = m_protocolModel->getProtocol(index);
    ProtocolEditor editor(m_dbManager, protocol.id, this);
    if (editor.exec() == QDialog::Accepted) {
        m_protocolModel->fetchProtocols();
    }
}

void MainWidget::onPageChanged(int page)
{
    m_protocolModel->goToPage(page);
}

void MainWidget::onPageSizeChanged(int pageSize)
{
     m_protocolModel->setPageSize(pageSize);
}


void MainWidget::setupUI()
{
    ui->protocolsTableView->setModel(m_protocolModel);

    // 按比例分配列宽（示例）
    ui->protocolsTableView->horizontalHeader()->setSectionResizeMode(ProtocolModel::IdColumn, QHeaderView::ResizeToContents); // 自适应内容
    ui->protocolsTableView->horizontalHeader()->setSectionResizeMode(ProtocolModel::NameColumn, QHeaderView::Stretch);
    ui->protocolsTableView->horizontalHeader()->setSectionResizeMode(ProtocolModel::DescriptionColumn, QHeaderView::Stretch);
    ui->protocolsTableView->horizontalHeader()->setSectionResizeMode(ProtocolModel::CreatedAtColumn, QHeaderView::Stretch);
    ui->protocolsTableView->horizontalHeader()->setSectionResizeMode(ProtocolModel::UpdatedAtColumn, QHeaderView::Stretch);

    // Enable sorting
    ui->protocolsTableView->setSortingEnabled(true);
    // Set pagination widget
    QVBoxLayout *layout = qobject_cast<QVBoxLayout*>(ui->centralWidget->layout());
    if (layout) {
        // Replace placeholder widget with actual pagination widget
        layout->replaceWidget(ui->paginationWidget, m_paginationWidget);
        delete ui->paginationWidget;
        ui->paginationWidget = m_paginationWidget;
    }
}

void MainWidget::setupConnections()
{
    // Button connections
    connect(ui->addProtocolBtn, &QPushButton::clicked, this, &MainWidget::onAddProtocolClicked);
    connect(ui->editProtocolBtn, &QPushButton::clicked, this, &MainWidget::onEditProtocolClicked);
    connect(ui->deleteProtocolBtn, &QPushButton::clicked, this, &MainWidget::onDeleteProtocolClicked);
    connect(ui->searchBtn, &QPushButton::clicked, this, &MainWidget::onSearchClicked);

    // Table view connections
    connect(ui->protocolsTableView, &QTableView::doubleClicked, this, &MainWidget::onProtocolDoubleClicked);

    // Pagination connections
    connect(m_paginationWidget, &PaginationWidget::pageChanged, this, &MainWidget::onPageChanged);
    connect(m_paginationWidget, &PaginationWidget::pageSizeChanged, this, &MainWidget::onPageSizeChanged);


    // Model connections
    connect(m_protocolModel, &ProtocolModel::layoutChanged, this, &MainWidget::updatePagination);
}

void MainWidget::updatePagination()
{
    m_paginationWidget->setCurrentPage(m_protocolModel->currentPage());
//    m_paginationWidget->setTotalPages(m_protocolModel->totalPages());
    m_paginationWidget->setPageSize(m_protocolModel->pageSize());
}

QModelIndex MainWidget::getSelectedProtocolIndex()
{
    QModelIndexList selectedIndexes = ui->protocolsTableView->selectionModel()->selectedRows();
    if (selectedIndexes.isEmpty()) {
        QMessageBox::warning(this, QStringLiteral("警告"), QStringLiteral("请先选择一个协议."));
        return QModelIndex();
    }
    return selectedIndexes.first();

}
