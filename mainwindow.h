#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <fstream>
#include <string>
#include <vector>
#include <iostream>
#include "registration.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_buttonOK_clicked();

    void on_buttonExit_clicked();

    void on_buttonRegister_clicked();

private:
    Ui::MainWindow *ui;
    std::ifstream input;
    std::string fileInput;
    std::optional<std::vector<std::string>> login;
    std::optional<std::vector<std::string>> password;

    bool doesFileExist();

    void forwardToRegistration();
    void createRegistraionView();
    void readFileInput();
};
#endif // MAINWINDOW_H
