#ifndef WINDOWMANAGER_H
#define WINDOWMANAGER_H

#include <QObject>

class AuthWindow;

class WindowManager : public QObject
{
    Q_OBJECT
public:
    explicit WindowManager(QObject *parent = nullptr);

private:
    AuthWindow *m_auth = nullptr;

    void auth();
    void dashdoard();

signals:
};

#endif // WINDOWMANAGER_H
