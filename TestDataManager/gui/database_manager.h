#ifndef DATABASE_MANAGER_H
#define DATABASE_MANAGER_H

#include <QObject>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QVariant>
#include <QDateTime>
#include <QDebug>

struct Protocol {
    int id;
    QString name;
    QString description;
    QDateTime createdAt;
    QDateTime updatedAt;
};

struct ProtocolContent {
    int id;
    int protocolId;
    QString content;
    int version;
    QDateTime createdAt;
};

struct ProtocolField {
    int id;
    int protocolId;
    QString fieldName;
    QString fieldType;
    int fieldLength;
    QString fieldDefault;
    QString fieldDescription;
    int fieldOrder;
};

class DatabaseManager : public QObject
{
    Q_OBJECT
public:
    explicit DatabaseManager(const QString &databasePath = "protocols.db", QObject *parent = nullptr);
    ~DatabaseManager();

    bool isOpen() const;
    QSqlError lastError() const;

    // Protocol operations
    QList<Protocol> getAllProtocols(int offset = 0, int limit = 20, const QString &searchTerm = QString());
    int getProtocolCount(const QString &searchTerm = QString());
    Protocol getProtocolById(int id);
    int addProtocol(const Protocol &protocol);
    bool updateProtocol(const Protocol &protocol);
    bool deleteProtocol(int id);

    // Protocol content operations
    ProtocolContent getProtocolContent(int protocolId);
    bool addProtocolContent(const ProtocolContent &content);
    bool updateProtocolContent(const ProtocolContent &content);

    // Protocol field operations
    QList<ProtocolField> getProtocolFields(int protocolId);
    bool addProtocolField(const ProtocolField &field);
    bool updateProtocolField(const ProtocolField &field);
    bool deleteProtocolField(int id);
    bool deleteAllProtocolFields(int protocolId);

private:
    bool initializeDatabase();
    bool createTables();

    QSqlDatabase m_db;
    QString m_databasePath;
};

#endif // DATABASE_MANAGER_H
