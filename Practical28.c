//Electricity Bill Using Slab Rates 
#include <stdio.h>
int main() {
    int U, energyCharge, totalBill;
    scanf("%d", &U);
    if (U <= 100) {
        energyCharge = U * 5;
    }
    else if (U <= 200) {
        energyCharge = (100 * 5) + (U - 100) * 7;
    }
    else if (U <= 300) {
        energyCharge = (100 * 5) + (100 * 7) + (U - 200) * 10;
    }
    else {
        energyCharge = (100 * 5) + (100 * 7) + (100 * 10) + (U - 300) * 12;
    }
    totalBill = energyCharge + 50;
    printf("Energy Charge = Rs %d\n", energyCharge);
    printf("Total Bill = Rs %d", totalBill);
    return 0;
}
