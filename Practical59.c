//Armstrong Numbers in a Range
#include <stdio.h>

int isArmstrong(int n)
{
    int temp = n, digits = 0, sum = 0, rem, power, i;

    int t = n;

    
    while (t > 0)
    {
        digits++;
        t = t / 10;
    }

    t = n;

    
    while (t > 0)
    {
        rem = t % 10;
        power = 1;

        for (i = 1; i <= digits; i++)
        {
            power = power * rem;
        }

        sum = sum + power;
        t = t / 10;
    }

    if (sum == temp)
        return 1;
    else
        return 0;
}

int main()
{
    int a, b, i, found = 0;

    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++)
    {
        if (isArmstrong(i))
        {
            printf("%d ", i);
            found = 1;
        }
    }

    if (found == 0)
        printf("-1");

    return 0;
}
