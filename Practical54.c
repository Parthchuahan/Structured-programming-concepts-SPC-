//Consecutive Sum Splits
#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i < n; i++) {
        int sum = 0;
        for (int j = i; sum < n; j++) {
            sum += j;
            if (sum == n && j > i) {
                for (int k = i; k <= j; k++) {
                    printf("%d", k);
                    if (k < j)
                        printf(" ");
                }
                printf("\n");
                count++;
                break;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
