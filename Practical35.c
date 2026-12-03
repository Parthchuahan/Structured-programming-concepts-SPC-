//Even or Odd using Bitwise AND 
#include <stdio.h>
#include <math.h>
int main()
{
    int N;
    scanf("%d",&N);
    if(N & 1){
        printf("Odd");
    }
    else{
        printf("Even");
    }
    
    return 0;
}
