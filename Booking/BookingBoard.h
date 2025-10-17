#ifndef BOOKINGBOARD_H
#define BOOKINGBOARD_H

#include <QWidget>

class DatabaseConnection;
class QListWidget;
class QPushButton;

class BookingBoard : public QWidget
{
    Q_OBJECT
public:
    explicit BookingBoard(QWidget *parent = nullptr);

private:
    QListWidget *m_list;
    QPushButton *m_bookButton;
    DatabaseConnection *m_database;

private slots:
    void getWorkplaces();
    void getBookings();

signals:

protected:
    void resizeEvent(QResizeEvent *event) override;
};

#endif // BOOKINGBOARD_H
