#include <stdio.h>

int main() {
    int marks, attendance, feePaid;

    scanf("%d %d %d", &marks, &attendance, &feePaid);

    if(marks >= 40) {
        if(attendance >= 75) {
            if(feePaid == 1) {
                printf("Pass");
            }
            else {
                printf("Fees Pending");
            }
        }
        else {
            printf("Low Attendance");
        }
    }
    else {
        printf("Fail");
    }

    return 0;
}
