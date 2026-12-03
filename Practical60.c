//Strong number Check 
#include <stdio.h>

int factorial(int d)
{
    int fact = 1, i;

    for (i = 1; i <= d; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isStrong(int n)
{
    int temp = n, rem, sum = 0;

    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + factorial(rem);
        temp = temp / 10;
    }

    if (sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int n;

    scanf("%d", &n);

    if (isStrong(n))
        printf("Strong");
    else
        printf("Not Strong");

    return 0;
}
