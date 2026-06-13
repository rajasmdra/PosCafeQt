#ifndef MENUITEM_H
#define MENUITEM_H

#include <QString>

class MenuItem
{
private:
    QString nama;
    int harga;

public:
    MenuItem();
    MenuItem(QString nama, int harga);

    QString getNama();
    int getHarga();
};

#endif //MENUITEM_H