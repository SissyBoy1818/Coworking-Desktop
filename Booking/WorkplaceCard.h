#ifndef WORKPLACECARD_H
#define WORKPLACECARD_H

#include <QWidget>

class QGridLayout;

class WorkplaceCard : public QWidget
{
    Q_OBJECT
public:
    explicit WorkplaceCard(int id, const QString &office, QWidget *parent = nullptr);

    QList<int> getHours() const;

private:
    int m_id;
    QList<int> m_chosen;

    QGridLayout *m_gridLayout;

public slots:
    void setEnabled (const QList<int> &hours, bool enable, bool booked = false);

signals:
};

#endif // WORKPLACECARD_H
