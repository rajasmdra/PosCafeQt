#ifndef PAYMENT_H
#define PAYMENT_H

class Payment
{
private:
    int total;
    int bayar;

public:
    Payment(int total, int bayar);

    int getKembalian();
};

#endif // PAYMENT_H