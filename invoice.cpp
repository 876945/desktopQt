#include "invoice.h"
#include "./ui_invoice.h"
#include <QMessageBox>
#include <QString>

Invoice::Invoice(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Invoice)
{
    ui->setupUi(this);
}

void Invoice::on_pushButton_clicked(){
    QString a=ui->name->text();
    int b=ui->age->text().toInt();
    int c=ui->uid->text().toInt();
    int d=ui->level->text().toInt();
    int e=ui->amount->text().toInt();

    if(b<16){
        QMessageBox::warning(this,"Age Denied", "The age must be 16 or above to take part in Esport Tournament");
    }

    else{
        if(e==500){
            QMessageBox::information(
                this,
                "Successful",
                "Name: " + a +
                    "\nUID: " + QString::number(c) +
                    "\nLevel: " + QString::number(d) +
                    "\nRegistered Successfully..."
                );

            ui->name->clear();
            ui->age->clear();
            ui->uid->clear();
            ui->level->clear();
            ui->amount->clear();
        }

        else{
            QMessageBox::critical(this, "Amount", "The Amount is Rs 500...");
        }
    }
}

Invoice::~Invoice()
{
    delete ui;
}
