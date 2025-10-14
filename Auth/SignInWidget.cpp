#include "SignInWidget.h"

#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QSpacerItem>
#include <QPushButton>
#include <QLineEdit>
#include <QFrame>
#include <QLabel>
#include <QFile>

SignInWidget::SignInWidget(QWidget *parent)
    : QWidget{parent}
{
    auto *horLayout  = new QHBoxLayout(this);
    auto *verLayout  = new QVBoxLayout;
    auto *dataLayout = new QVBoxLayout;
    auto *mainLayout = new QVBoxLayout;
    auto *delimLayout = new QHBoxLayout;

    verLayout->setSpacing(6);
    mainLayout->setSpacing(16);
    dataLayout->setSpacing(8);
    delimLayout->setSpacing(6);
    mainLayout->setContentsMargins(9,9,9,9);

    auto *expSpacer = new QSpacerItem(40,40, QSizePolicy::Expanding, QSizePolicy::Expanding);
    auto *minSpacer = new QSpacerItem(40,40, QSizePolicy::Minimum, QSizePolicy::Minimum);

    auto *name = new QLabel;
    auto *authInfo = new QLabel;
    auto *delim = new QLabel;

    name->setText(R"(<html><head/><body><p><span style=" color:#ec9704;">Co</span>working</p></body></html>)");
    authInfo->setText(R"(<html><head/><body><p align="center "; style='line-height: 70%'><span style=" font-size:14pt;">Войти в аккаунт</span></p><p align="center"><span style=" font-size:9pt; font-weight:400;">Введите электронную почту чтобы войти</span></p></body></html>)");
    delim->setText("or create new account");

    QFont nameFont("Segoe UI", 24, QFont::DemiBold);
    name->setFont(nameFont);
    name->setAlignment(Qt::AlignCenter);

    QFont infoFont("Segoe UI", 16, QFont::DemiBold);
    authInfo->setFont(infoFont);
    authInfo->setAlignment(Qt::AlignCenter);

    auto *email = new QLineEdit;
    auto *password = new QLineEdit;

    password->setEchoMode(QLineEdit::Password);

    QFont font("Segoe UI", 11, QFont::DemiBold);
    email->setFont(font);
    password->setFont(font);
    email->setMinimumHeight(30);
    password->setMinimumHeight(30);
    email->setPlaceholderText("E-mail");
    password->setPlaceholderText("Password");

    auto *signInButton = new QPushButton("Войти");
    auto *signUpButton = new QPushButton("Зарегистрироваться");

    signInButton->setMinimumHeight(30);
    signUpButton->setMinimumHeight(30);

    auto *leftLine = new QFrame;
    auto *rightLine = new QFrame;
    leftLine->setFrameShadow(QFrame::Plain);
    leftLine->setFrameStyle(QFrame::HLine);
    rightLine->setFrameShadow(QFrame::Plain);
    rightLine->setFrameStyle(QFrame::HLine);

    setLayout(horLayout);

    horLayout->addSpacerItem(expSpacer);
    horLayout->addLayout(verLayout);
    horLayout->addSpacerItem(expSpacer);

    verLayout->addSpacerItem(minSpacer);
    verLayout->addWidget(name);
    verLayout->addSpacerItem(minSpacer);
    verLayout->addLayout(mainLayout);
    verLayout->addSpacerItem(expSpacer);

    mainLayout->addSpacerItem(minSpacer);
    mainLayout->addWidget(authInfo);
    mainLayout->addLayout(dataLayout);
    mainLayout->addLayout(delimLayout);
    mainLayout->addWidget(signUpButton);

    dataLayout->addWidget(email);
    dataLayout->addWidget(password);
    dataLayout->addWidget(signInButton);

    delimLayout->addWidget(leftLine);
    delimLayout->addWidget(delim);
    delimLayout->addWidget(rightLine);

    setMinimumSize(960,640);
    setAttribute(Qt::WA_StyledBackground, true);
    setObjectName("authForm");

    signInButton->setObjectName("inBtn");
    signUpButton->setObjectName("upBtn");

    QFile file(":/styles/authStyle");
    if (file.open(QIODevice::ReadOnly)) {
        QString style = file.readAll();
        this->setStyleSheet(style);
    }

    connect(signInButton, &QPushButton::clicked, this, &SignInWidget::signIn);
    connect(signUpButton, &QPushButton::clicked, this, &SignInWidget::toSignUp);
}

void SignInWidget::signIn()
{

}
