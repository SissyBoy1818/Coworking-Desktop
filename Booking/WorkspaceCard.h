#ifndef WORKSPACECARD_H
#define WORKSPACECARD_H

#include <QWidget>

class QGridLayout;

class WorkspaceCard : public QWidget
{
    Q_OBJECT
public:
    explicit WorkspaceCard(QWidget *parent = nullptr);

    QList<int> getHours() const;

private:
    QGridLayout *m_gridLayout;

    QList<int> chosen;

public slots:
    void setDisabled(const QList<int> &hours);
    void setEnabled (const QList<int> &hours);

signals:
};

#endif // WORKSPACECARD_H
