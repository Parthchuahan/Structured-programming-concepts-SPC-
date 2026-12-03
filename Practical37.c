//Find the Unique Element using XOR 
#include <stdio.h>

int main() {
    int n, i, num, result = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &num);
        result = result ^ num;
    }

    printf("%d", result);

    return 0;
}
