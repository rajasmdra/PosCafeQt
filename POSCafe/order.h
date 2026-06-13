#ifndef ORDER_H
#define ORDER_H

#include <QVector>
#include "OrderItem.h"

class Order
{
private:
    QVector<OrderItem> items;

public:
    void addItem(OrderItem item);
    QVector<OrderItem> getItems();
    int getTotal();
    void clearOrder();
};

#endif // ORDER_H