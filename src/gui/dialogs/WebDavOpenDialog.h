#ifndef KEEPASSXC_WEBDAVOPENDIALOG_H
#define KEEPASSXC_WEBDAVOPENDIALOG_H

#include <QDialog>
#include <QScopedPointer>
#include <QUrl>

#include "core/Database.h"

namespace Ui
{
    class WebDavOpenDialog;
}

class WebDavOpenDialog : public QDialog
{
    Q_OBJECT

public:
    explicit WebDavOpenDialog(QWidget* parent = nullptr);
    ~WebDavOpenDialog() override;

    Database::RemoteFileConfig remoteConfig() const;
    void setInitialConfig(const Database::RemoteFileConfig& config);
    // Why the settings are asked again (e.g. the server refused them); empty hides it
    void setProblem(const QString& problem);

public slots:
    void accept() override;

private slots:
    void updateState();

private:
    bool updateRemoteConfig();

    QScopedPointer<Ui::WebDavOpenDialog> m_ui;
    Database::RemoteFileConfig m_remoteConfig;
};

#endif // KEEPASSXC_WEBDAVOPENDIALOG_H
