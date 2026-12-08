#include <stdio.h>

int main() {
    char orderType;
    int priority, amount;

    scanf(" %c %d %d", &orderType, &priority, &amount);

    switch(orderType + priority) {

        case 'R' + 0:
            if(amount >= 5000)
                printf("Free Standard Delivery");
            else
                printf("Standard Delivery Charge: 100");
            return 0;

        case 'R' + 1:
            if(amount >= 3000)
                printf("Priority Delivery: 50");
            else
                printf("Priority Delivery: 100");
            return 0;

        case 'E' + 0:
            if(amount >= 2000)
                printf("Express Delivery: 0");
            else
                printf("Express Delivery: 150");
            return 0;

        case 'E' + 1:
            if(amount >= 5000)
                printf("Express Priority Delivery: 0");
            else
                printf("Express Priority Delivery: 200");
            return 0;

        case 'B' + 0:
            if(amount >= 10000)
                printf("Bulk Discount: 10%%");
            else
                printf("Bulk Discount: 5%%");
            return 0;

        case 'B' + 1:
            if(amount >= 10000)
                printf("Bulk Priority Discount: 15%%");
            else
                printf("Bulk Priority Discount: 8%%");
            return 0;

        default:
            printf("Invalid Order Type");
    }

    return 0;
}
