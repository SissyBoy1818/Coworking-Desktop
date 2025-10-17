#include "WorkplaceCard.h"

#include <QVBoxLayout>
#include <QGridLayout>
#include <QPushButton>
#include <QStyle>
#include <QLabel>
#include <QFile>

WorkplaceCard::WorkplaceCard(int id, const QString &office, QWidget *parent)
    : QWidget{parent}, m_id{id}
{
    setMinimumSize(480, 180);
    setObjectName("WorkspaceCard");
    setAttribute(Qt::WA_StyledBackground, true);

    auto* verLayout = new QVBoxLayout(this);
    m_gridLayout = new QGridLayout;

    auto *officeLabel = new QLabel(office);
    officeLabel->setObjectName("Cabinet");

    for (int i = 8; i < 23; ++i) {
        auto* btn = new QPushButton(QString::number(i) + QString(":00"));
        btn->setMinimumSize(82,32);
        btn->setCheckable(true);
        btn->setFlat(true);
        btn->setObjectName("TimeButton");
        m_gridLayout->addWidget(btn, (i-8)/5, (i-8)%5);

        connect(btn, &QPushButton::toggled, [btn, this](bool checked){
            int hour = btn->text().left(2).toInt();
            hour = hour ? hour : btn->text().left(1).toInt();
            if (checked)
                m_chosen.append(hour);
            else
                m_chosen.removeIf([hour](int val){return val == hour;});

            qDebug() << m_chosen;
        });
    }

    verLayout->setContentsMargins(7,7,7,7);

    m_gridLayout->setContentsMargins(0,0,0,0);
    m_gridLayout->setSpacing(5);

    verLayout->addWidget(officeLabel, 0);
    verLayout->addLayout(m_gridLayout, 10);

    QFile file(":/styles/cardStyle");
    if (file.open(QIODevice::ReadOnly)) {
        QString style = file.readAll();
        this->setStyleSheet(style);
    }
}

void WorkplaceCard::setEnabled(const QList<int> &hours, bool enable, bool booked)
{
    for (int hour : hours){
        auto *btn = qobject_cast<QPushButton*>
            (m_gridLayout->itemAtPosition((hour-8)/5, (hour-8)%5)->widget());
        btn->setEnabled(enable);
        btn->setProperty("booked", booked);
        btn->style()->unpolish(btn);
        btn->style()->polish(btn);
        btn->update();
    }
}

QList<int> WorkplaceCard::getHours() const
{
    return m_chosen;
}
