//Right-Angled Number Triangle 
#include <stdio.h>
int main() {
    int N, i, j, count = 0;
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i)
                printf(" ");
            count++;
        }
        printf("\n");
    }
    printf("Total = %d", count);
    return 0;
}
