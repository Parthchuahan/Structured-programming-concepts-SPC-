//Set, Clear and Toggle the Kth Bit 
#include <stdio.h>

int main() {
    int n, k, mask;

    scanf("%d %d", &n, &k);

    mask = 1 << k;

    printf("Set: %d\n", n | mask);

    printf("Clear: %d\n", n & ~mask);

    printf("Toggle: %d\n", n ^ mask);

    return 0;
}
