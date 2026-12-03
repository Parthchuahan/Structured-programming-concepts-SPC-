//Evaluate Expressions by Operator Precedence 
#include <stdio.h>

int main() {
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);

    return 0;
}
