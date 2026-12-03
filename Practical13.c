//Armstrong Number Check 
#include <stdio.h>
int main() {
    int n, original, temp, digit;
    int digits = 0, sum = 0;
    int power, i;
    scanf("%d", &n);
    original = n;
    temp = n;
    
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }
    temp = n;
    
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    
    printf("Sum = %d\n", sum);
    if (sum == original) {
        printf("Armstrong Number");
    } else {
        printf("Not an Armstrong Number");
    }
    return 0;
}
