//Remove Duplicates from a Sorted Array 
#include <stdio.h>
int main()
{
    int n, a[100], k = 1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[k - 1])
        {
            a[k] = a[i];
            k++;
        }
    }
    printf("%d\n", k);
    for (int i = 0; i < k; i++)
    {
        printf("%d", a[i]);
        if (i < k - 1)
        {
            printf(" ");
        }
    }
    return 0;
}
