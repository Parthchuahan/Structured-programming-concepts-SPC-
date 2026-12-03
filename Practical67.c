//Sum of primary and secodary Diagonals 
#include <stdio.h>
int main(){
    int n, arr[10][10];
    int primary=0;
    int secondary=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        primary = primary + arr[i][i];
        secondary = secondary + arr[i][n-1-i];
    }
    printf("%d\n",primary);
    printf("%d\n",secondary);
    return 0;
}
