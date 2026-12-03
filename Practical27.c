//Student Grade Using else-if Ladder 
#include <stdio.h>

int main() {
    int n, marks[100], i, count = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    for(i = 0; i < n; i++) {

        if(marks[i] >= 90) {
            printf("%d -> A+\n", marks[i]);
            count++;
        }
        else if(marks[i] >= 80) {
            printf("%d -> A\n", marks[i]);
        }
        else if(marks[i] >= 70) {
            printf("%d -> B\n", marks[i]);
        }
        else if(marks[i] >= 60) {
            printf("%d -> C\n", marks[i]);
        }
        else if(marks[i] >= 40) {
            printf("%d -> D\n", marks[i]);
        }
        else {
            printf("%d -> F\n", marks[i]);
        }
    }

    printf("A+ Count = %d\n", count);

    return 0;
}
