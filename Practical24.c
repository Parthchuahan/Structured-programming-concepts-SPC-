//Triangle Classification Using Nested if
#include <stdio.h>
int main()
{
    int T, a, b, c;
    scanf("%d", &T);
    while (T--)
    {
        scanf("%d %d %d", &a, &b, &c);
        if (a + b > c && b + c > a && a + c > b)
        {
            if (a == b)
            {
                if (b == c)
                {
                    printf("Equilateral\n");
                }
                else
                {
                    printf("Isosceles\n");
                }
            }
            else
            {
                if (b == c || a == c)
                {
                    printf("Isosceles\n");
                }
                else
                {
                    printf("Scalene\n");
                }
            }
        }
        else
        {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
