#include "registration.h"
#include "ui_registration.h"

Registration::Registration(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Registration)
    , output("loginList.txt", std::ios::app)
{
    ui->setupUi(this);

    connect(ui->pushButton, SIGNAL(clicked()), this, SLOT(on_buttonSave_clicked()));
}

Registration::~Registration()
{
    delete ui;
}

void Registration::on_buttonSave_clicked()
{
    QString userName = ui->lineEdit->text();
    QString userPassword = ui->lineEdit_2->text();

    login = userName.toStdString();
    password = userPassword.toStdString();

    output << login << " " << password << std::endl;

    output.close();
    Registration::close();

}
