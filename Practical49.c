//Reverse an Array In Place
#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
        int arr[n];
    for(int i=0;i<=n;i++){
        scanf("%d",&arr[i]);
    }
    for(int S=n-1;S>=0;S--)
    {
        printf("%d ",arr[S]);
    }
}
