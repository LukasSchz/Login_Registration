#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->pushButton, SIGNAL(clicked()), this, SLOT(on_buttonOK_clicked()));
    connect(ui->pushButton_2, SIGNAL(clicked()), this, SLOT(on_buttonExit_clicked()));
    connect(ui->pushButton_3, SIGNAL(clicked()), this, SLOT(on_buttonRegister_clicked()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_buttonOK_clicked()
{

    input.open("loginList.txt");
    forwardToRegistration();

    std::string fileInput;
    std::optional<std::vector<std::string>> login;
    std::optional<std::vector<std::string>> password;

    //readFileInput();
    if(doesFileExist()){
        for(fileInput; std::getline(input, fileInput);){
            int subStringEnd = fileInput.find(" ");
            login->insert(login->end(), fileInput.substr(0, subStringEnd));
            password->insert(password->end(), fileInput.substr(subStringEnd + 1, fileInput.size()-1));
        }
    }

    QString uName = ui->lineEdit->text();
    QString uCode = ui->lineEdit_2->text();

    bool found = false;
    if(!login->empty() && !password->empty()){
        for(int i = 0; i < login->size(); i++){
            if(uName.toStdString() == login->at(i) && uCode.toStdString() == password->at(i)) {
            QMessageBox::information(this, "Welcome message", "User = " + uName + "\n" + "Welcome to logging management system");
            found = true;
            break;
        }
    }
}
    if(!found) {
        QMessageBox::information(this, "Error message", "invalid user name or password");
    }

    ui->lineEdit->setText("");
    ui->lineEdit_2->setText("");
    input.close();
}


void MainWindow::on_buttonExit_clicked()
{
    MainWindow::close();
}


void MainWindow::on_buttonRegister_clicked()
{
    createRegistraionView();
}

bool MainWindow::doesFileExist()
{
    return !input.fail();
}

void MainWindow::forwardToRegistration()
{
    if(!doesFileExist()) {
        createRegistraionView();
    }
}

void MainWindow::createRegistraionView()
{
    Registration registrationView;
    registrationView.setModal(true);
    registrationView.exec();
}

void MainWindow::readFileInput()
{
    if(doesFileExist()){
        for(fileInput; std::getline(input, fileInput);){
            int subStringEnd = fileInput.find(" ");
            login->insert(login->end(), fileInput.substr(0, subStringEnd));
            password->insert(password->end(), fileInput.substr(subStringEnd + 1, fileInput.size()-1));
            QMessageBox::information(this, "Check", "User = ");
        }
    }
}

