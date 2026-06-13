#include "Order.h"

void Order::addItem(OrderItem item)
{
    items.push_back(item);
}

QVector<OrderItem> Order::getItems()
{
    return items;
}

int Order::getTotal()
{
    int total = 0;

    for(int i=0; i<items.size(); i++)
    {
        total += items[i].getSubtotal();
    }

    return total;
}

void Order::clearOrder()
{
    items.clear();
}