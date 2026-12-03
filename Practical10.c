//Clockwise Spiral Number Matrix
#include <stdio.h>

int main()
{
    int n, a[20][20];
    int top = 0, bottom, left = 0, right;
    int num = 1, i, j;

    scanf("%d", &n);

    bottom = n - 1;
    right = n - 1;

    while(top <= bottom && left <= right)
    {
        
        for(i = left; i <= right; i++)
        {
            a[top][i] = num++;
        }
        top++;

        
        for(i = top; i <= bottom; i++)
        {
            a[i][right] = num++;
        }
        right--;

        
        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
            {
                a[bottom][i] = num++;
            }
            bottom--;
        }

        // Bottom to Top
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
            {
                a[i][left] = num++;
            }
            left++;
        }
    }

    
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(j > 0)
                printf(" ");

            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
