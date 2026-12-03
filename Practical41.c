//Swap Two Numbers Without a Third Variable 
#include <stdio.h>
int main()
{
int a, b;
scanf("%d %d", &a, &b);
printf("Before: a = %d, b = %d\n", a, b);
a = a + b;
b = a - b;
a = a - b;
printf("After: a = %d, b = %d\n", a, b);
return 0;
}
