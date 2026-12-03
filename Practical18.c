//Palindrome Number Using while Loop
#include <stdio.h>

int main()
{
    int n, original, rem, reverse = 0, count = 0;

    scanf("%d", &n);

    original = n;

    if(n == 0)
    {
        count = 1;
    }

    while(n > 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        count++;
        n = n / 10;
    }

    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", count);

    if(original == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
