#include "OrderItem.h"

OrderItem::OrderItem(MenuItem item, int qty)
{
    this->item = item;
    this->qty = qty;
}

MenuItem OrderItem::getItem()
{
    return item;
}

int OrderItem::getQty()
{
    return qty;
}

int OrderItem::getSubtotal()
{
    return item.getHarga() * qty;
}