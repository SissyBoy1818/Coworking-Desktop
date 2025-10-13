#ifndef SIGNUPWIDGET_H
#define SIGNUPWIDGET_H

#include <QWidget>

class SignUpWidget : public QWidget
{
    Q_OBJECT
public:
    explicit SignUpWidget(QWidget *parent = nullptr);

private slots:
    void signUp();

signals:
    void toSignIn();
};

#endif // SIGNUPWIDGET_H
