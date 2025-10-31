#ifndef PROTOCOL_MODEL_H
#define PROTOCOL_MODEL_H

#include <QAbstractTableModel>
#include <QList>
#include "database_manager.h"

class ProtocolModel : public QAbstractTableModel
{
    Q_OBJECT
public:
    enum Columns {
        IdColumn,
        NameColumn,
        DescriptionColumn,
        CreatedAtColumn,
        UpdatedAtColumn,
        ColumnCount
    };

    explicit ProtocolModel(DatabaseManager *dbManager, QObject *parent = nullptr);

    int rowCount(const QModelIndex &parent = QModelIndex()) const override;
    int columnCount(const QModelIndex &parent = QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

    void setPageSize(int pageSize);
    int pageSize() const;
    int currentPage() const;
    int totalPages() const;

    void setSearchTerm(const QString &searchTerm);
    QString searchTerm() const;

    Protocol getProtocol(const QModelIndex &index);

public slots:
    void fetchProtocols();
    void goToPage(int page);
    void nextPage();
    void previousPage();

private:
    DatabaseManager *m_dbManager;
    QList<Protocol> m_protocols;
    int m_pageSize;
    int m_currentPage;
    int m_totalProtocols;
    QString m_searchTerm;
};

#endif // PROTOCOL_MODEL_H
