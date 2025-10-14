#ifndef WORKPLACECARD_H
#define WORKPLACECARD_H

#include <QWidget>

class QGridLayout;

class WorkplaceCard : public QWidget
{
    Q_OBJECT
public:
    explicit WorkplaceCard(QWidget *parent = nullptr);

    QList<int> getHours() const;

private:
    QGridLayout *m_gridLayout;

    QList<int> m_chosen;

public slots:
    void setEnabled (const QList<int> &hours, bool enable, bool booked = false);

signals:
};

#endif // WORKPLACECARD_H
