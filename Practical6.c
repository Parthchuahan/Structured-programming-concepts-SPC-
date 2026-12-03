//Print an X-Shaped Star Pattern 
#include <stdio.h>
int main() {
    int N, i, j;
    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        int last = (i > N - 1 - i) ? i : N - 1 - i;
        for (j = 0; j <= last; j++) {
            if (j == i || j == N - 1 - i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
