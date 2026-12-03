//Online Coding Contest Qualification 
#include <stdio.h>
int main() {
    int problems, time, penalties;
    scanf("%d", &problems);
    scanf("%d", &time);
    scanf("%d", &penalties);
    if (problems < 0 || problems > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input");
    }
    else if (problems == 5) {
        if (time <= 90 && penalties == 0)
            printf("Direct finalist");
        else
            printf("Qualified");
    }
    else if (problems == 4) {
        if (time <= 120 && penalties <= 2)
            printf("Qualified");
        else
            printf("Waitlisted");
    }
    else if (problems == 3) {
        if (penalties == 0)
            printf("Waitlisted");
        else
            printf("Not qualified");
    }
    else {
        printf("Not qualified");
    }
    return 0;
}
