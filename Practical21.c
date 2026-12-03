//Sum, Count and Maximum Until Zero
#include <stdio.h>

int main()
{
    int n, count = 0, sum = 0, max;

    scanf("%d", &n);

    if(n == 0)
    {
        printf("No numbers entered");
    }
    else
    {
        max = n;

        do
        {
            count++;
            sum = sum + n;

            if(n > max)
            {
                max = n;
            }

            scanf("%d", &n);

        } while(n != 0);

        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d", max);
    }

    return 0;
}
