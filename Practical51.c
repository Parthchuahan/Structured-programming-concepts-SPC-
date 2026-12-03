//Second largest element
#include <stdio.h>
int main()
{
    int n, i;
    int a[100];
    int casa, second;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    casa = second = -1000;
    for(i = 0; i < n; i++)
    {
        if(a[i] > casa)
        {
            second = casa;
            casa = a[i];
        }
        else if(a[i] > second && a[i] != casa)
        {
            second = a[i];
        }
    }
    if(second == -1000)
        printf("-1");
    else
        printf("%d", second);
    return 0;
}
