//The Lamp Corridor
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    int on_count = 0;
    for (int lamp = 1; lamp <= N; lamp++) {
        int presses = 0;
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                presses++;
            }
        }
     if (presses % 2 != 0) {
            if (on_count > 0) {
                printf(" "); 
            }
            printf("%d", lamp);
            on_count++;
        }
    }
    printf("\n%d", on_count);
    return 0;
}
