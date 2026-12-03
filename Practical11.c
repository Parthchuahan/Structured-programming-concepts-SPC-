//Concentric Number Square Pattern
#include <stdio.h>

int main()
{
    int n, i, j, size, min;

    scanf("%d", &n);

    size = 2 * n - 1;

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            min = i;

            if(j < min)
                min = j;

            if(size - 1 - i < min)
                min = size - 1 - i;

            if(size - 1 - j < min)
                min = size - 1 - j;

            printf("%d", n - min);

            if(j < size - 1)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
