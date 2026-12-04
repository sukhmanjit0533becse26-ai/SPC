/*
Aim: Electricity Bill Using Slab Rates
An electricity board charges customers according to the following slabs:
- First 100 units: Rs 5 per unit
- Next 100 units (101 to 200): Rs 7 per unit
- Next 100 units (201 to 300): Rs 10 per unit
- Above 300 units: Rs 12 per unit
A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an
else-if ladder to calculate the total bill.
*/

#include <stdio.h>

int main() {
    int U;
    if (scanf("%d", &U) != 1) {
        return 0;
    }
    double energyCharge = 0;
    if (U <= 100) {
        energyCharge = U * 5;
    } else if (U <= 200) {
        energyCharge = (100 * 5) + (U - 100) * 7;
    } else if (U <= 300) {
        energyCharge = (100 * 5) + (100 * 7) + (U - 200) * 10;
    } else {
        energyCharge = (100 * 5) + (100 * 7) + (100 * 10) + (U - 300) * 12;
    }
    double totalBill = energyCharge + 50;
    printf("Energy Charge = Rs %.0f\n", energyCharge);
    printf("Total Bill = Rs %.0f\n", totalBill);
    return 0;
}
