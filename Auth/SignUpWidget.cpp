#include "SignUpWidget.h"

#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QSpacerItem>
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
#include <QFrame>
#include <QFile>

SignUpWidget::SignUpWidget(QWidget *parent)
    : QWidget{parent}
{
    auto *horLayout   = new QHBoxLayout(this);
    auto *verLayout   = new QVBoxLayout;
    auto *nameLayout  = new QVBoxLayout;
    auto *passLayout  = new QVBoxLayout;
    auto *mainLayout  = new QVBoxLayout;
    auto *delimLayout = new QHBoxLayout;

    verLayout->setSpacing(6);
    mainLayout->setSpacing(16);
    nameLayout->setSpacing(8);
    passLayout->setSpacing(8);
    delimLayout->setSpacing(6);
    mainLayout->setContentsMargins(9,9,9,9);

    auto *expSpacer = new QSpacerItem(40,40, QSizePolicy::Expanding, QSizePolicy::Expanding);
    auto *minSpacer = new QSpacerItem(40,40, QSizePolicy::Minimum, QSizePolicy::Minimum);

    auto *name = new QLabel;
    auto *authInfo = new QLabel;
    auto *delim = new QLabel;

    name->setText(R"(<html><head/><body><p><span style=" color:#ec9704;">Co</span>working</p></body></html>)");
    authInfo->setText(R"(<html><head/><body><p align="center">Зарегистрироваться</p></body></html>)");
    delim->setText("already have an account?");

    QFont nameFont("Segoe UI", 24, QFont::DemiBold);
    name->setFont(nameFont);
    name->setAlignment(Qt::AlignCenter);

    QFont infoFont("Segoe UI", 16, QFont::DemiBold);
    authInfo->setFont(infoFont);
    authInfo->setAlignment(Qt::AlignCenter);

    auto *fName = new QLineEdit;
    auto *lName = new QLineEdit;
    auto *email = new QLineEdit;
    auto *password = new QLineEdit;
    auto *passwordConfirm = new QLineEdit;

    password->setEchoMode(QLineEdit::Password);
    passwordConfirm->setEchoMode(QLineEdit::Password);

    QFont font("Segoe UI", 11, QFont::DemiBold);
    email->setFont(font);
    email->setMinimumHeight(30);
    email->setPlaceholderText("E-mail");
    password->setFont(font);
    password->setMinimumHeight(30);
    password->setPlaceholderText("Password");
    fName->setFont(font);
    fName->setMinimumHeight(30);
    fName->setPlaceholderText("First name");
    lName->setFont(font);
    lName->setMinimumHeight(30);
    lName->setPlaceholderText("Last Name");
    passwordConfirm->setFont(font);
    passwordConfirm->setMinimumHeight(30);
    passwordConfirm->setPlaceholderText("Confirm Password");

    auto *signUpButton = new QPushButton("Зарегистрироваться");
    auto *signInButton = new QPushButton("Войти в аккаунт");

    signInButton->setMinimumHeight(30);
    signUpButton->setMinimumHeight(30);

    auto *leftLine = new QFrame;
    auto *rightLine = new QFrame;
    leftLine->setFrameStyle(QFrame::HLine);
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
    mainLayout->addLayout(nameLayout);
    mainLayout->addWidget(email);
    mainLayout->addLayout(passLayout);
    mainLayout->addWidget(signUpButton);
    mainLayout->addLayout(delimLayout);
    mainLayout->addWidget(signInButton);

    nameLayout->addWidget(fName);
    nameLayout->addWidget(lName);

    passLayout->addWidget(password);
    passLayout->addWidget(passwordConfirm);

    delimLayout->addWidget(leftLine);
    delimLayout->addWidget(delim);
    delimLayout->addWidget(rightLine);

    setMinimumSize(960,640);
    setAttribute(Qt::WA_StyledBackground, true);
    setObjectName("authForm");

    signInButton->setObjectName("upBtn");
    signUpButton->setObjectName("inBtn");

    QFile file(":/styles/authStyle");
    if (file.open(QIODevice::ReadOnly)) {
        QString style = file.readAll();
        this->setStyleSheet(style);
    }

    QWidget::setTabOrder(fName, lName);
    QWidget::setTabOrder(lName, email);
    QWidget::setTabOrder(email, password);
    QWidget::setTabOrder(password, passwordConfirm);

    connect(signUpButton, &QPushButton::clicked, this, &SignUpWidget::signUp);
    connect(signInButton, &QPushButton::clicked, this, &SignUpWidget::toSignIn);
}

void SignUpWidget::signUp()
{

}
