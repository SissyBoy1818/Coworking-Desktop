#ifndef SIGNINWIDGET_H
#define SIGNINWIDGET_H

#include <QWidget>

class SignInWidget : public QWidget
{
    Q_OBJECT
public:
    explicit SignInWidget(QWidget *parent = nullptr);

private slots:
    void signIn();

signals:
    void toSignUp();
};

#endif // SIGNINWIDGET_H
