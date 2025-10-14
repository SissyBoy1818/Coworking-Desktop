#include "WindowManager.h"

#include "Auth/AuthWindow.h"

WindowManager::WindowManager(QObject *parent)
    : QObject{parent}
{
    auth();
}

void WindowManager::auth()
{
    if (!m_auth)
        m_auth = new AuthWindow();

    m_auth->show();
}

void WindowManager::dashdoard()
{

}
