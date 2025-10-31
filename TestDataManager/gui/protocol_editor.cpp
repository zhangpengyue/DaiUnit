#include "protocol_editor.h"
#include <QMessageBox>
#include <QDateTime>
#include <QFormLayout>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QDialogButtonBox>
#include <QTabWidget>
#include <QLabel>
#include <QLineEdit>
#include <QTextEdit>
#include <QTableWidget>
#include <QPushButton>
#include <QHeaderView>

ProtocolEditor::ProtocolEditor(DatabaseManager *dbManager, int protocolId, QWidget *parent)
    : QDialog(parent),
      m_dbManager(dbManager),
      m_protocolId(protocolId)
{
    setupUI();

    // Connect signals and slots
    connect(m_buttonBox, &QDialogButtonBox::accepted, this, &ProtocolEditor::onSaveClicked);
    connect(m_addFieldBtn, &QPushButton::clicked, this, &ProtocolEditor::onAddFieldClicked);
    connect(m_removeFieldBtn, &QPushButton::clicked, this, &ProtocolEditor::onRemoveFieldClicked);
    connect(m_upFieldBtn, &QPushButton::clicked, this, &ProtocolEditor::onUpFieldClicked);
    connect(m_downFieldBtn, &QPushButton::clicked, this, &ProtocolEditor::onDownFieldClicked);
    connect(m_fieldsTable, &QTableWidget::itemSelectionChanged, this, &ProtocolEditor::updateFieldButtonsState);

    // Load protocol data if editing
    if (m_protocolId != -1) {
        loadProtocolData();
    } else {
        // Set default values for new protocol
        m_fieldsTable->setRowCount(0);
        updateFieldButtonsState();
    }
}

//ProtocolEditor::~ProtocolEditor()
//{
//}

int ProtocolEditor::protocolId() const
{
    return m_protocolId;
}

void ProtocolEditor::setupUI()
{
    setWindowTitle(QStringLiteral("编辑协议"));
    setGeometry(100, 100, 800, 600);

    // Create main layout
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    setLayout(mainLayout);

    // Create tab widget
    m_tabWidget = new QTabWidget(this);
    mainLayout->addWidget(m_tabWidget);

    // Create basic info tab
    m_basicInfoTab = new QWidget(this);
    m_tabWidget->addTab(m_basicInfoTab, QStringLiteral("基本信息"));

    QFormLayout *formLayout = new QFormLayout(m_basicInfoTab);
    m_basicInfoTab->setLayout(formLayout);

    m_nameLabel = new QLabel(QStringLiteral("协议名称:"), m_basicInfoTab);
    m_nameEdit = new QLineEdit(m_basicInfoTab);
    m_nameEdit->setPlaceholderText(QStringLiteral("输入协议名称"));
    formLayout->addRow(m_nameLabel, m_nameEdit);

    m_descriptionLabel = new QLabel(QStringLiteral("描述:"), m_basicInfoTab);
    m_descriptionEdit = new QTextEdit(m_basicInfoTab);
    m_descriptionEdit->setPlaceholderText(QStringLiteral("输入协议描述"));
    formLayout->addRow(m_descriptionLabel, m_descriptionEdit);

    // Create content tab
    /*m_contentTab = new QWidget(this);
    m_tabWidget->addTab(m_contentTab, QStringLiteral("协议内容"));

    QVBoxLayout *contentLayout = new QVBoxLayout(m_contentTab);
    m_contentTab->setLayout(contentLayout);

    m_contentEdit = new QTextEdit(m_contentTab);
    m_contentEdit->setPlaceholderText(QStringLiteral("输入协议内容"));
    m_contentEdit->setAcceptRichText(true);
    contentLayout->addWidget(m_contentEdit);*/

    // Create fields tab
    m_fieldsTab = new QWidget(this);
    m_tabWidget->addTab(m_fieldsTab, QStringLiteral("协议字段"));

    QVBoxLayout *fieldsLayout = new QVBoxLayout(m_fieldsTab);
    m_fieldsTab->setLayout(fieldsLayout);

    m_fieldsTable = new QTableWidget(m_fieldsTab);
    m_fieldsTable->setColumnCount(5);
    m_fieldsTable->setHorizontalHeaderLabels(QStringList() << QStringLiteral("字段") << QStringLiteral("类型") << QStringLiteral("长度") << QStringLiteral("量纲") << QStringLiteral("有效范围"));
    m_fieldsTable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    fieldsLayout->addWidget(m_fieldsTable);

    QHBoxLayout *buttonLayout = new QHBoxLayout();
    fieldsLayout->addLayout(buttonLayout);

    m_addFieldBtn = new QPushButton(QStringLiteral("添加"), m_fieldsTab);
    buttonLayout->addWidget(m_addFieldBtn);

    m_removeFieldBtn = new QPushButton(QStringLiteral("删除"), m_fieldsTab);
    buttonLayout->addWidget(m_removeFieldBtn);

    m_upFieldBtn = new QPushButton(QStringLiteral("上移"), m_fieldsTab);
    buttonLayout->addWidget(m_upFieldBtn);

    m_downFieldBtn = new QPushButton(QStringLiteral("下移"), m_fieldsTab);
    buttonLayout->addWidget(m_downFieldBtn);

    // Create button box
    m_buttonBox = new QDialogButtonBox(QDialogButtonBox::Save | QDialogButtonBox::Cancel, this);
    mainLayout->addWidget(m_buttonBox);
}

void ProtocolEditor::onSaveClicked()
{
    // Validate input
    if (m_nameEdit->text().isEmpty()) {
        QMessageBox::warning(this, QStringLiteral("验证错误"), QStringLiteral("协议名称不能为空."));
        return;
    }

    // Save protocol data
    saveProtocolData();

    // Close dialog
    accept();
}

void ProtocolEditor::onAddFieldClicked()
{
    int row = m_fieldsTable->rowCount();
    m_fieldsTable->insertRow(row);

    // Create default cells
    m_fieldsTable->setItem(row, 0, new QTableWidgetItem(QStringLiteral("字段名称")));
    m_fieldsTable->setItem(row, 1, new QTableWidgetItem("string"));
    m_fieldsTable->setItem(row, 2, new QTableWidgetItem("255"));
    m_fieldsTable->setItem(row, 3, new QTableWidgetItem(""));
    m_fieldsTable->setItem(row, 4, new QTableWidgetItem(""));

    // Select the new row
    m_fieldsTable->selectRow(row);
    updateFieldButtonsState();
}

void ProtocolEditor::onRemoveFieldClicked()
{
    int currentRow = m_fieldsTable->currentRow();
    if (currentRow >= 0) {
        m_fieldsTable->removeRow(currentRow);
        updateFieldButtonsState();
    }
}

void ProtocolEditor::onUpFieldClicked()
{
    int currentRow = m_fieldsTable->currentRow();
    if (currentRow > 0) {
        m_fieldsTable->insertRow(currentRow - 1);

        // Move items up
        for (int col = 0; col < m_fieldsTable->columnCount(); ++col) {
            QTableWidgetItem *item = m_fieldsTable->takeItem(currentRow + 1, col);
            m_fieldsTable->setItem(currentRow - 1, col, item);
        }

        m_fieldsTable->removeRow(currentRow + 1);
        m_fieldsTable->selectRow(currentRow - 1);
        updateFieldButtonsState();
    }
}

void ProtocolEditor::onDownFieldClicked()
{
    int currentRow = m_fieldsTable->currentRow();
    if (currentRow >= 0 && currentRow < m_fieldsTable->rowCount() - 1) {
        m_fieldsTable->insertRow(currentRow + 2);

        // Move items down
        for (int col = 0; col < m_fieldsTable->columnCount(); ++col) {
            QTableWidgetItem *item = m_fieldsTable->takeItem(currentRow, col);
            m_fieldsTable->setItem(currentRow + 2, col, item);
        }

        m_fieldsTable->removeRow(currentRow);
        m_fieldsTable->selectRow(currentRow + 1);
        updateFieldButtonsState();
    }
}

void ProtocolEditor::loadProtocolData()
{
    if (!m_dbManager || !m_dbManager->isOpen()) {
        QMessageBox::critical(this, QStringLiteral("数据库错误"), QStringLiteral("无法连接到数据库."));
        return;
    }

    // Load protocol basic info
    Protocol protocol = m_dbManager->getProtocolById(m_protocolId);
    if (protocol.id == -1) {
        QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("无法加载协议数据."));
        return;
    }

    m_nameEdit->setText(protocol.name);
    m_descriptionEdit->setText(protocol.description);

    // Load protocol content
//    ProtocolContent content = m_dbManager->getProtocolContent(m_protocolId);
//    m_contentEdit->setHtml(content.content);

    // Load protocol fields
    QList<ProtocolField> fields = m_dbManager->getProtocolFields(m_protocolId);
    m_fieldsTable->setRowCount(fields.count());

    for (int i = 0; i < fields.count(); ++i) {
        const ProtocolField &field = fields[i];
        m_fieldsTable->setItem(i, 0, new QTableWidgetItem(field.fieldName));
        m_fieldsTable->setItem(i, 1, new QTableWidgetItem(field.fieldType));
        m_fieldsTable->setItem(i, 2, new QTableWidgetItem(QString::number(field.fieldLength)));
        m_fieldsTable->setItem(i, 3, new QTableWidgetItem(field.fieldDefault));
        m_fieldsTable->setItem(i, 4, new QTableWidgetItem(field.fieldDescription));
    }

    updateFieldButtonsState();
}

void ProtocolEditor::saveProtocolData()
{
    if (!m_dbManager || !m_dbManager->isOpen()) {
        QMessageBox::critical(this, QStringLiteral("数据库错误"), QStringLiteral("无法连接到数据库."));
        return;
    }

    QDateTime now = QDateTime::currentDateTime();

    if (m_protocolId == -1) {
        // Create new protocol
        Protocol protocol;
        protocol.name = m_nameEdit->text();
        protocol.description = m_descriptionEdit->toPlainText();
        protocol.createdAt = now;
        protocol.updatedAt = now;

        m_protocolId = m_dbManager->addProtocol(protocol);
        if (m_protocolId == -1) {
            QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("无法创建协议."));
            return;
        }
    } else {
        // Update existing protocol
        Protocol protocol;
        protocol.id = m_protocolId;
        protocol.name = m_nameEdit->text();
        protocol.description = m_descriptionEdit->toPlainText();
        protocol.updatedAt = now;

        if (!m_dbManager->updateProtocol(protocol)) {
            QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("协议更新失败."));
            return;
        }
    }

    // Save protocol content
    ProtocolContent content;
    content.protocolId = m_protocolId;
    content.content = m_contentEdit->toHtml();
    content.createdAt = now;

    ProtocolContent existingContent = m_dbManager->getProtocolContent(m_protocolId);
    if (existingContent.id == -1) {
        content.version = 1;
        if (!m_dbManager->addProtocolContent(content)) {
            QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("协议内容保存失败."));
            return;
        }
    } else {
        content.version = existingContent.version + 1;
        if (!m_dbManager->addProtocolContent(content)) {
            QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("协议内容更新失败."));
            return;
        }
    }

    // Save protocol fields
    // First, delete all existing fields
    if (!m_dbManager->deleteAllProtocolFields(m_protocolId)) {
        QMessageBox::critical(this, QStringLiteral("错误"), QStringLiteral("无法清除现有字段."));
        return;
    }

    // Then, add new fields
    for (int i = 0; i < m_fieldsTable->rowCount(); ++i) {
        ProtocolField field;
        field.protocolId = m_protocolId;
        field.fieldName = m_fieldsTable->item(i, 0)->text();
        field.fieldType = m_fieldsTable->item(i, 1)->text();
        field.fieldLength = m_fieldsTable->item(i, 2)->text().toInt();
        field.fieldDefault = m_fieldsTable->item(i, 3)->text();
        field.fieldDescription = m_fieldsTable->item(i, 4)->text();
        field.fieldOrder = i;

        if (!m_dbManager->addProtocolField(field)) {
            QMessageBox::critical(this, QStringLiteral("Error"), QStringLiteral("保存字段失败：%1").arg(field.fieldName));
            return;
        }
    }
}

void ProtocolEditor::updateFieldButtonsState()
{
    int currentRow = m_fieldsTable->currentRow();
    int rowCount = m_fieldsTable->rowCount();

    m_removeFieldBtn->setEnabled(currentRow >= 0);
    m_upFieldBtn->setEnabled(currentRow > 0);
    m_downFieldBtn->setEnabled(currentRow >= 0 && currentRow < rowCount - 1);
}
