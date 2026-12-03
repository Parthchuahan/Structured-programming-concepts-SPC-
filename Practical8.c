//rint an Alternating Number and Alphabet Triangle Pattern b
#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            if(i % 2 != 0)
            {
                printf("%d", j);
            }
            else
            {
                printf("%c", 'A' + j - 1);
            }
        }
        printf("\n");
    }

    return 0;
}
