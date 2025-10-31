#ifndef PROTOCOL_EDITOR_H
#define PROTOCOL_EDITOR_H

#include <QDialog>
#include <QWidget>
#include <QLineEdit>
#include <QTextEdit>
#include <QTableWidget>
#include <QPushButton>
#include <QGridLayout>
#include <QTabWidget>
#include <QLabel>
#include <QDialogButtonBox>
#include "database_manager.h"

class ProtocolEditor : public QDialog
{
    Q_OBJECT
public:
    explicit ProtocolEditor(DatabaseManager *dbManager, int protocolId = -1, QWidget *parent = nullptr);

    int protocolId() const;

private slots:
    void onSaveClicked();
    void onAddFieldClicked();
    void onRemoveFieldClicked();
    void onUpFieldClicked();
    void onDownFieldClicked();

private:
    void setupUI();
    void loadProtocolData();
    void saveProtocolData();
    void updateFieldButtonsState();

    DatabaseManager *m_dbManager;
    int m_protocolId;

    // UI components
    QTabWidget *m_tabWidget;

    // Basic info tab
    QWidget *m_basicInfoTab;
    QLabel *m_nameLabel;
    QLineEdit *m_nameEdit;
    QLabel *m_descriptionLabel;
    QTextEdit *m_descriptionEdit;

    // Content tab
    QWidget *m_contentTab;
    QTextEdit *m_contentEdit;

    // Fields tab
    QWidget *m_fieldsTab;
    QTableWidget *m_fieldsTable;
    QPushButton *m_addFieldBtn;
    QPushButton *m_removeFieldBtn;
    QPushButton *m_upFieldBtn;
    QPushButton *m_downFieldBtn;

    QDialogButtonBox *m_buttonBox;
};

#endif // PROTOCOL_EDITOR_H
