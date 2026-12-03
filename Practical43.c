//Frequency of Each Element 
#include <stdio.h>
int main() {
    int n, i, j, count;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++) {
        int flag = 0;
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            count = 0;
            // Count frequency
            for (j = 0; j < n; j++) {
                if (a[i] == a[j]) {
                    count++;
                }
            }
            printf("%d %d\n", a[i], count);
        }
    }
    return 0;
}
