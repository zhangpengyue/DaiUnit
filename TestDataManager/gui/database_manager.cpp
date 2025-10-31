#include "database_manager.h"

DatabaseManager::DatabaseManager(const QString &databasePath, QObject *parent)
    : QObject(parent), m_databasePath(databasePath)
{
    m_db = QSqlDatabase::addDatabase("QSQLITE");
    m_db.setDatabaseName(m_databasePath);

    if (!m_db.open()) {
        qWarning() << "Failed to open database:" << m_db.lastError().text();
    } else {
        if (!initializeDatabase()) {
            qWarning() << "Failed to initialize database:" << m_db.lastError().text();
        }
    }
}

DatabaseManager::~DatabaseManager()
{
    if (m_db.isOpen()) {
        m_db.close();
    }
}

bool DatabaseManager::isOpen() const
{
    return m_db.isOpen();
}

QSqlError DatabaseManager::lastError() const
{
    return m_db.lastError();
}

bool DatabaseManager::initializeDatabase()
{
    if (!m_db.isOpen()) {
        return false;
    }

    return createTables();
}

bool DatabaseManager::createTables()
{
    QSqlQuery query;

    // Create protocols table
    // 修正后的创建protocols表的SQL语句
    QString createProtocolsTable = R"(
        CREATE TABLE IF not exists protocols (
            id integer primary key autoincrement,
            name text not null unique,
            description text,
            created_at timestamp default current_timestamp,
            updated_at timestamp default current_timestamp
        )
    )";

    if (!query.exec(createProtocolsTable)) {
        qWarning() << "Failed to create protocols table:" << query.lastError().text();
        return false;
    }

    // Create protocol_contents table
    QString createContentsTable = R"(
        CREATE TABLE IF NOT EXISTS protocol_contents (
            id integer primary key autoincrement,
            protocol_id integer not null,
            content text not null,
            version integer default 1,
            created_at timestamp default current_timestamp,
            foreign key (protocol_id) references protocols(id) on delete cascade
        )
    )";

    if (!query.exec(createContentsTable)) {
        qWarning() << "Failed to create protocol_contents table:" << query.lastError().text();
        return false;
    }

    // Create protocol_fields table
    QString createFieldsTable = R"(
        CREATE TABLE IF NOT EXISTS protocol_fields (
            id integer primary key autoincrement,
            protocol_id integer not null,
            field_name text not null,
            field_type text not null,
            field_length integer,
            field_default text,
            field_description text,
            field_order integer not null default 0,
            foreign key (protocol_id) references protocols(id) on delete cascade
        )
    )";

    if (!query.exec(createFieldsTable)) {
        qWarning() << "Failed to create protocol_fields table:" << query.lastError().text();
        return false;
    }

    return true;
}

QList<Protocol> DatabaseManager::getAllProtocols(int offset, int limit, const QString &searchTerm)
{
    QList<Protocol> protocols;

    if (!m_db.isOpen()) {
        return protocols;
    }

    QSqlQuery query;
    QString sql = "SELECT id, name, description, created_at, updated_at FROM protocols";

    if (!searchTerm.isEmpty()) {
        sql += " WHERE name LIKE ? OR description LIKE ?";
    }

    sql += " ORDER BY updated_at DESC LIMIT ? OFFSET ?";

    query.prepare(sql);

    int paramIndex = 1;
    if (!searchTerm.isEmpty()) {
        QString likeTerm = "%" + searchTerm + "%";
        query.addBindValue(likeTerm);
        query.addBindValue(likeTerm);
        paramIndex = 3;
    }

    query.addBindValue(limit);
    query.addBindValue(offset);

    if (!query.exec()) {
        qWarning() << "Failed to get protocols:" << query.lastError().text();
        return protocols;
    }

    while (query.next()) {
        Protocol protocol;
        protocol.id = query.value("id").toInt();
        protocol.name = query.value("name").toString();
        protocol.description = query.value("description").toString();
        protocol.createdAt = query.value("created_at").toDateTime();
        protocol.updatedAt = query.value("updated_at").toDateTime();

        protocols.append(protocol);
    }

    return protocols;
}

int DatabaseManager::getProtocolCount(const QString &searchTerm)
{
    if (!m_db.isOpen()) {
        return 0;
    }

    QSqlQuery query;
    QString sql = "SELECT COUNT(*) FROM protocols";

    if (!searchTerm.isEmpty()) {
        sql += " WHERE name LIKE ? OR description LIKE ?";
    }

    query.prepare(sql);

    if (!searchTerm.isEmpty()) {
        QString likeTerm = "%" + searchTerm + "%";
        query.addBindValue(likeTerm);
        query.addBindValue(likeTerm);
    }

    if (!query.exec()) {
        qWarning() << "Failed to get protocol count:" << query.lastError().text();
        return 0;
    }

    if (query.next()) {
        return query.value(0).toInt();
    }

    return 0;
}

Protocol DatabaseManager::getProtocolById(int id)
{
    Protocol protocol;
    protocol.id = -1;

    if (!m_db.isOpen()) {
        return protocol;
    }

    QSqlQuery query;
    query.prepare("SELECT id, name, description, created_at, updated_at FROM protocols WHERE id = ?");
    query.addBindValue(id);

    if (!query.exec()) {
        qWarning() << "Failed to get protocol:" << query.lastError().text();
        return protocol;
    }

    if (query.next()) {
        protocol.id = query.value("id").toInt();
        protocol.name = query.value("name").toString();
        protocol.description = query.value("description").toString();
        protocol.createdAt = query.value("created_at").toDateTime();
        protocol.updatedAt = query.value("updated_at").toDateTime();
    }

    return protocol;
}

int DatabaseManager::addProtocol(const Protocol &protocol)
{
    if (!m_db.isOpen()) {
        return -1;
    }

    QSqlQuery query;
    query.prepare("INSERT INTO protocols (name, description, created_at, updated_at) VALUES (?, ?, ?, ?)");
    query.addBindValue(protocol.name);
    query.addBindValue(protocol.description);
    query.addBindValue(protocol.createdAt);
    query.addBindValue(protocol.updatedAt);

    if (!query.exec()) {
        qWarning() << "Failed to add protocol:" << query.lastError().text();
        return -1;
    }

    return query.lastInsertId().toInt();
}

bool DatabaseManager::updateProtocol(const Protocol &protocol)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("UPDATE protocols SET name = ?, description = ?, updated_at = ? WHERE id = ?");
    query.addBindValue(protocol.name);
    query.addBindValue(protocol.description);
    query.addBindValue(protocol.updatedAt);
    query.addBindValue(protocol.id);

    if (!query.exec()) {
        qWarning() << "Failed to update protocol:" << query.lastError().text();
        return false;
    }

    return query.numRowsAffected() > 0;
}

bool DatabaseManager::deleteProtocol(int id)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("DELETE FROM protocols WHERE id = ?");
    query.addBindValue(id);

    if (!query.exec()) {
        qWarning() << "Failed to delete protocol:" << query.lastError().text();
        return false;
    }

    return query.numRowsAffected() > 0;
}

ProtocolContent DatabaseManager::getProtocolContent(int protocolId)
{
    ProtocolContent content;
    content.id = -1;
    content.protocolId = protocolId;

    if (!m_db.isOpen()) {
        return content;
    }

    QSqlQuery query;
    query.prepare("SELECT id, protocol_id, content, version, created_at FROM protocol_contents WHERE protocol_id = ? ORDER BY version DESC LIMIT 1");
    query.addBindValue(protocolId);

    if (!query.exec()) {
        qWarning() << "Failed to get protocol content:" << query.lastError().text();
        return content;
    }

    if (query.next()) {
        content.id = query.value("id").toInt();
        content.protocolId = query.value("protocol_id").toInt();
        content.content = query.value("content").toString();
        content.version = query.value("version").toInt();
        content.createdAt = query.value("created_at").toDateTime();
    }

    return content;
}

bool DatabaseManager::addProtocolContent(const ProtocolContent &content)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("INSERT INTO protocol_contents (protocol_id, content, version, created_at) VALUES (?, ?, ?, ?)");
    query.addBindValue(content.protocolId);
    query.addBindValue(content.content);
    query.addBindValue(content.version);
    query.addBindValue(content.createdAt);

    if (!query.exec()) {
        qWarning() << "Failed to add protocol content:" << query.lastError().text();
        return false;
    }

    return true;
}

bool DatabaseManager::updateProtocolContent(const ProtocolContent &content)
{
    if (!m_db.isOpen()) {
        return false;
    }

    // Get current version
    ProtocolContent currentContent = getProtocolContent(content.protocolId);
    int newVersion = currentContent.version + 1;

    // Create new version instead of updating
    ProtocolContent newContent = content;
    newContent.version = newVersion;
    newContent.createdAt = QDateTime::currentDateTime();

    return addProtocolContent(newContent);
}

QList<ProtocolField> DatabaseManager::getProtocolFields(int protocolId)
{
    QList<ProtocolField> fields;

    if (!m_db.isOpen()) {
        return fields;
    }

    QSqlQuery query;
    query.prepare("SELECT id, protocol_id, field_name, field_type, field_length, field_default, field_description, field_order FROM protocol_fields WHERE protocol_id = ? ORDER BY field_order");
    query.addBindValue(protocolId);

    if (!query.exec()) {
        qWarning() << "Failed to get protocol fields:" << query.lastError().text();
        return fields;
    }

    while (query.next()) {
        ProtocolField field;
        field.id = query.value("id").toInt();
        field.protocolId = query.value("protocol_id").toInt();
        field.fieldName = query.value("field_name").toString();
        field.fieldType = query.value("field_type").toString();
        field.fieldLength = query.value("field_length").toInt();
        field.fieldDefault = query.value("field_default").toString();
        field.fieldDescription = query.value("field_description").toString();
        field.fieldOrder = query.value("field_order").toInt();

        fields.append(field);
    }

    return fields;
}

bool DatabaseManager::addProtocolField(const ProtocolField &field)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("INSERT INTO protocol_fields (protocol_id, field_name, field_type, field_length, field_default, field_description, field_order) VALUES (?, ?, ?, ?, ?, ?, ?)");
    query.addBindValue(field.protocolId);
    query.addBindValue(field.fieldName);
    query.addBindValue(field.fieldType);
    query.addBindValue(field.fieldLength);
    query.addBindValue(field.fieldDefault);
    query.addBindValue(field.fieldDescription);
    query.addBindValue(field.fieldOrder);

    if (!query.exec()) {
        qWarning() << "Failed to add protocol field:" << query.lastError().text();
        return false;
    }

    return true;
}

bool DatabaseManager::updateProtocolField(const ProtocolField &field)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("UPDATE protocol_fields SET field_name = ?, field_type = ?, field_length = ?, field_default = ?, field_description = ?, field_order = ? WHERE id = ?");
    query.addBindValue(field.fieldName);
    query.addBindValue(field.fieldType);
    query.addBindValue(field.fieldLength);
    query.addBindValue(field.fieldDefault);
    query.addBindValue(field.fieldDescription);
    query.addBindValue(field.fieldOrder);
    query.addBindValue(field.id);

    if (!query.exec()) {
        qWarning() << "Failed to update protocol field:" << query.lastError().text();
        return false;
    }

    return query.numRowsAffected() > 0;
}

bool DatabaseManager::deleteProtocolField(int id)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("DELETE FROM protocol_fields WHERE id = ?");
    query.addBindValue(id);

    if (!query.exec()) {
        qWarning() << "Failed to delete protocol field:" << query.lastError().text();
        return false;
    }

    return query.numRowsAffected() > 0;
}

bool DatabaseManager::deleteAllProtocolFields(int protocolId)
{
    if (!m_db.isOpen()) {
        return false;
    }

    QSqlQuery query;
    query.prepare("DELETE FROM protocol_fields WHERE protocol_id = ?");
    query.addBindValue(protocolId);

    if (!query.exec()) {
        qWarning() << "Failed to delete all protocol fields:" << query.lastError().text();
        return false;
    }

    return true;
}
