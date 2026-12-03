//Pass or Fail for N Students 
#include <stdio.h>

int main()
{
    int n, marks, i;
    int passed = 0, failed = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            passed++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }

    printf("Passed = %d\n", passed);
    printf("Failed = %d", failed);

    return 0;
}
