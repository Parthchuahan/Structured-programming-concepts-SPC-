//Spiral Transversal of a Matrix
#include <stdio.h>

int main()
{
    int r, c, i, j;
    int a[10][10];

    scanf("%d %d", &r, &c);

    
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int top = 0, bottom = r - 1;
    int left = 0, right = c - 1;

    while (top <= bottom && left <= right)
    {
        
        for (j = left; j <= right; j++)
            printf("%d ", a[top][j]);

        top++;

        // Print right column (Top to Bottom)
        for (i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);

        right--;

        
        if (top <= bottom)
        {
            for (j = right; j >= left; j--)
                printf("%d ", a[bottom][j]);

            bottom--;
        }

        
        if (left <= right)
        {
            for (i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);

            left++;
        }
    }

    return 0;
}
