#include "Payment.h"

Payment::Payment(int total, int bayar)
{
    this->total = total;
    this->bayar = bayar;
}

int Payment::getKembalian()
{
    return bayar - total;
}