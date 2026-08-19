#ifndef INVOICE_H
#define INVOICE_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class Invoice;
}
QT_END_NAMESPACE

class Invoice : public QMainWindow
{
    Q_OBJECT

public:
    explicit Invoice(QWidget *parent = nullptr);
    ~Invoice() override;

private slots:
    void on_pushButton_clicked();

private:
    Ui::Invoice *ui;
};
#endif // INVOICE_H
