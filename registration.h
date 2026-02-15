#ifndef REGISTRATION_H
#define REGISTRATION_H

#include <QDialog>
#include <string>
#include <fstream>

namespace Ui {
class Registration;
}

class Registration : public QDialog
{
    Q_OBJECT

public:
    explicit Registration(QWidget *parent = nullptr);
    ~Registration();


private slots:
    void on_buttonSave_clicked();

private:
    Ui::Registration *ui;

    std::string login;
    std::string password;

    std::ofstream output;

};

#endif // REGISTRATION_H
