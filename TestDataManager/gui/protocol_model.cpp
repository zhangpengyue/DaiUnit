#include "protocol_model.h"

ProtocolModel::ProtocolModel(DatabaseManager *dbManager, QObject *parent)
    : QAbstractTableModel(parent),
      m_dbManager(dbManager),
      m_pageSize(20),
      m_currentPage(1),
      m_totalProtocols(0)
{
    fetchProtocols();
}

int ProtocolModel::rowCount(const QModelIndex &parent) const
{
    if (parent.isValid())
        return 0;

    return m_protocols.count();
}

int ProtocolModel::columnCount(const QModelIndex &parent) const
{
    if (parent.isValid())
        return 0;

    return ColumnCount;
}

QVariant ProtocolModel::data(const QModelIndex &index, int role) const
{
    if (!index.isValid() || index.row() >= m_protocols.count())
        return QVariant();

    const Protocol &protocol = m_protocols[index.row()];

    if (role == Qt::DisplayRole) {
        switch (index.column()) {
            case IdColumn:
                return protocol.id;
            case NameColumn:
                return protocol.name;
            case DescriptionColumn:
                return protocol.description;
            case CreatedAtColumn:
                return protocol.createdAt.toString("yyyy-MM-dd HH:mm:ss");
            case UpdatedAtColumn:
                return protocol.updatedAt.toString("yyyy-MM-dd HH:mm:ss");
            default:
                return QVariant();
        }
    } else if (role == Qt::UserRole) {
        return protocol.id;
    }

    return QVariant();
}

QVariant ProtocolModel::headerData(int section, Qt::Orientation orientation, int role) const
{
    if (orientation == Qt::Horizontal && role == Qt::DisplayRole) {
        switch (section) {
            case IdColumn:
                return QStringLiteral("序号");
            case NameColumn:
                return QStringLiteral("协议名称");
            case DescriptionColumn:
                return QStringLiteral("描述");
            case CreatedAtColumn:
                return QStringLiteral("创建时间");
            case UpdatedAtColumn:
                return QStringLiteral("更新时间");
            default:
                return QVariant();
        }
    }

    return QVariant();
}

void ProtocolModel::setPageSize(int pageSize)
{
    if (m_pageSize != pageSize) {
        m_pageSize = pageSize;
        m_currentPage = 1;
        fetchProtocols();
    }
}

int ProtocolModel::pageSize() const
{
    return m_pageSize;
}

int ProtocolModel::currentPage() const
{
    return m_currentPage;
}

int ProtocolModel::totalPages() const
{
    return (m_totalProtocols + m_pageSize - 1) / m_pageSize;
}

void ProtocolModel::setSearchTerm(const QString &searchTerm)
{
    if (m_searchTerm != searchTerm) {
        m_searchTerm = searchTerm;
        m_currentPage = 1;
        fetchProtocols();
    }
}

QString ProtocolModel::searchTerm() const
{
    return m_searchTerm;
}

Protocol ProtocolModel::getProtocol(const QModelIndex &index)
{
    if (!index.isValid() || index.row() >= m_protocols.count()) {
        return Protocol();
    }

    return m_protocols[index.row()];
}

void ProtocolModel::fetchProtocols()
{
    if (!m_dbManager || !m_dbManager->isOpen()) {
        return;
    }

    beginResetModel();

    // Get total count
    m_totalProtocols = m_dbManager->getProtocolCount(m_searchTerm);

    // Calculate offset
    int offset = (m_currentPage - 1) * m_pageSize;

    // Fetch protocols for current page
    m_protocols = m_dbManager->getAllProtocols(offset, m_pageSize, m_searchTerm);

    endResetModel();

    emit dataChanged(index(0, 0), index(rowCount() - 1, columnCount() - 1));
    emit layoutChanged();
}

void ProtocolModel::goToPage(int page)
{
    if (page < 1 || page > totalPages()) {
        return;
    }

    m_currentPage = page;
    fetchProtocols();
}

void ProtocolModel::nextPage()
{
    if (m_currentPage < totalPages()) {
        m_currentPage++;
        fetchProtocols();
    }
}

void ProtocolModel::previousPage()
{
    if (m_currentPage > 1) {
        m_currentPage--;
        fetchProtocols();
    }
}
