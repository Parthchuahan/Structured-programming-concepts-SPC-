//Digital Root Using do-while Loop
#include <stdio.h>
int main() {
    long long n, sum, temp;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        temp = n;
        do {
            sum += temp % 10;
            temp /= 10;
        } while (temp > 0);
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);
    return 0;
}
