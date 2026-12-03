//ATM PIN Verification Using do-while
#include <stdio.h>
int main() {
    int P, enteredPIN;
    int attempts = 0;
    scanf("%d", &P);
    do {
        scanf("%d", &enteredPIN);
        attempts++;
        if (enteredPIN == P) {
            printf("Access Granted in %d attempt(s)", attempts);
            break;
        }
    } while (attempts < 3);
    if (enteredPIN != P) {
        printf("Card Blocked");
    }
    return 0;
}
