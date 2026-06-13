#include "menuitem.h"

MenuItem::MenuItem()
{

}

MenuItem::MenuItem(QString nama, int harga)
{
    this->nama = nama;
    this->harga = harga;
}

QString MenuItem::getNama()
{
    return nama;
}

int MenuItem::getHarga()
{
    return harga;
}