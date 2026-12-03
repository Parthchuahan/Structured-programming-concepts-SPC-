//Matrix Multiplication
#include <stdio.h>
int main()
{
    int R1, C1, R2, C2;
    int A[10][10], B[10][10], P[10][10];
    scanf("%d %d", &R1, &C1);
    for (int i = 0; i < R1; i++)
    {
        for (int j = 0; j < C1; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }
    scanf("%d %d", &R2, &C2);
    for (int i = 0; i < R2; i++)
    {
        for (int j = 0; j < C2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }
    if (C1 != R2)
    {
        printf("Multiplication not possible");
        return 0;
    }
    for (int i = 0; i < R1; i++)
    {
        for (int j = 0; j < C2; j++)
        {
            P[i][j] = 0;
            for (int k = 0; k < C1; k++)
            {
                P[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    for (int i = 0; i < R1; i++)
    {
        for (int j = 0; j < C2; j++)
        {
            printf("%d", P[i][j]);
            if (j < C2 - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
