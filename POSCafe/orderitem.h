#ifndef ORDERITEM_H
#define ORDERITEM_H

#include "MenuItem.h"

class OrderItem
{
private:
    MenuItem item;
    int qty;

public:
    OrderItem(MenuItem item, int qty);

    MenuItem getItem();
    int getQty();
    int getSubtotal();
};

#endif // ORDERITEM_H