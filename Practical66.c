//Transpose of a matrix
#include <stdio.h>
int main()
{
    int R, C;
    int arr[10][10];
    scanf("%d %d", &R, &C);
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int j = 0; j < C; j++)
    {
        for (int i = 0; i < R; i++)
        {
            printf("%d", arr[i][j]);
            if (i < R - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
