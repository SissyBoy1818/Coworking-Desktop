#include "AuthWindow.h"

#include <QVBoxLayout>
#include <QStackedWidget>
#include "Auth/SignInWidget.h"
#include "Auth/SignUpWidget.h"

AuthWindow::AuthWindow(QWidget *parent)
    : QWidget{parent}
{
    auto *layout = new QVBoxLayout(this);
    m_stackedWidget = new QStackedWidget;
    m_signIn = new SignInWidget;
    m_signUp = new SignUpWidget;

    layout->addWidget(m_stackedWidget);
    m_stackedWidget->addWidget(m_signIn);
    m_stackedWidget->addWidget(m_signUp);

    m_stackedWidget->setCurrentWidget(m_signIn);

    connect(m_signIn, &SignInWidget::toSignUp, this, [this](){m_stackedWidget->setCurrentWidget(m_signUp);});
    connect(m_signUp, &SignUpWidget::toSignIn, this, [this](){m_stackedWidget->setCurrentWidget(m_signIn);});
}
