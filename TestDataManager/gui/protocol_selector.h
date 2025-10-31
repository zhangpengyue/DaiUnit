#ifndef PROTOCOL_SELECTOR_H
#define PROTOCOL_SELECTOR_H

#include <QDialog>
#include <QListWidget>
#include <QDialogButtonBox>
#include <QVBoxLayout>
#include <QList>
#include "database_manager.h"

class ProtocolSelector : public QDialog
{
    Q_OBJECT
public:
    explicit ProtocolSelector(DatabaseManager *dbManager, QWidget *parent = nullptr);
    ProtocolSelector(QWidget *parent = nullptr);
    QList<Protocol> selectedProtocols() const;

private slots:
    void onItemDoubleClicked(QListWidgetItem *item);

private:
    void setupUI();
    void loadProtocols();

    DatabaseManager *m_dbManager;
    QListWidget *m_protocolsList;
    QList<Protocol> m_allProtocols;
    QList<Protocol> m_selectedProtocols;
};

#endif // PROTOCOL_SELECTOR_H
