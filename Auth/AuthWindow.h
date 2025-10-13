#ifndef AUTHWINDOW_H
#define AUTHWINDOW_H

#include <QWidget>

class QStackedWidget;
class SignInWidget;
class SignUpWidget;

class AuthWindow : public QWidget
{
    Q_OBJECT
public:
    explicit AuthWindow(QWidget *parent = nullptr);

private:
    QStackedWidget  *m_stackedWidget;
    SignInWidget    *m_signIn;
    SignUpWidget    *m_signUp;

signals:
};

#endif // AUTHWINDOW_H
