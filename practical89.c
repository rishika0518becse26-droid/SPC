#include <stdio.h>

int main() {
    int age, salary, creditScore;

    scanf("%d %d %d", &age, &salary, &creditScore);

    if(age >= 21) {
        if(salary >= 25000) {
            if(creditScore >= 750)
                printf("Loan Approved");
            else
                printf("Loan Rejected");
        }
        else {
            printf("Loan Rejected");
        }
    }
    else {
        printf("Loan Rejected");
    }

    return 0;
}
