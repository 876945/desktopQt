#include "invoice.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Invoice w;
    w.show();
    return QApplication::exec();
}
