#include "protocol_selector.h"
#include <QMessageBox>
#include <QDebug>

ProtocolSelector::ProtocolSelector(DatabaseManager *dbManager, QWidget *parent)
    : QDialog(parent),
      m_dbManager(dbManager),
      m_protocolsList(new QListWidget(this))
{
    setupUI();
    loadProtocols();
}

ProtocolSelector::ProtocolSelector(QWidget *parent): QDialog(parent),
    m_protocolsList(new QListWidget(this))
{
    setupUI();
}

void ProtocolSelector::setupUI()
{
    setWindowTitle("Select Protocols");
    setMinimumSize(400, 300);

    QVBoxLayout *mainLayout = new QVBoxLayout(this);

    // Protocol list
    m_protocolsList->setSelectionMode(QAbstractItemView::MultiSelection);
    m_protocolsList->setAlternatingRowColors(true);
    mainLayout->addWidget(m_protocolsList);

    // Button box
    QDialogButtonBox *buttonBox = new QDialogButtonBox(QDialogButtonBox::Ok | QDialogButtonBox::Cancel, this);
    connect(buttonBox, &QDialogButtonBox::accepted, this, &QDialog::accept);
    connect(buttonBox, &QDialogButtonBox::rejected, this, &QDialog::reject);
    mainLayout->addWidget(buttonBox);

    // Double click to toggle selection
    connect(m_protocolsList, &QListWidget::itemDoubleClicked, this, &ProtocolSelector::onItemDoubleClicked);
}

void ProtocolSelector::loadProtocols()
{
    m_allProtocols = m_dbManager->getAllProtocols(0, -1); // Get all protocols

    for (const Protocol &protocol : m_allProtocols) {
        QListWidgetItem *item = new QListWidgetItem(protocol.name, m_protocolsList);
        item->setData(Qt::UserRole, protocol.id);
        item->setToolTip(protocol.description);
    }
}

void ProtocolSelector::onItemDoubleClicked(QListWidgetItem *item)
{
    item->setSelected(!item->isSelected());
}

QList<Protocol> ProtocolSelector::selectedProtocols() const
{
    QList<Protocol> selectedProtocols;

    for (QListWidgetItem *item : m_protocolsList->selectedItems()) {
        int protocolId = item->data(Qt::UserRole).toInt();

        // Find the protocol in the list
        auto it = std::find_if(m_allProtocols.begin(), m_allProtocols.end(),
                              [protocolId](const Protocol &p) { return p.id == protocolId; });

        if (it != m_allProtocols.end()) {
            selectedProtocols.append(*it);
        }
    }

    return selectedProtocols;
}
