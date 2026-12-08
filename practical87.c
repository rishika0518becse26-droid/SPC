#include <stdio.h>

int main() {
    int transactionCode, amount, accountBalance, fee;

    scanf("%d %d %d", &transactionCode, &amount, &accountBalance);

    switch(transactionCode) {

        case 1:
            if(accountBalance >= amount + 20)
                printf("%d", accountBalance - amount - 20);
            else
                printf("-1");
            return 0;

        case 2:
            printf("%d", accountBalance);
            return 0;

        case 3:
            if(amount >= 10)
                printf("%d", accountBalance + amount - 10);
            else
                printf("-1");
            return 0;

        case 4:
            fee = (amount * 1) / 100;

            if(accountBalance >= amount + fee)
                printf("%d", accountBalance - amount - fee);
            else
                printf("-1");
            return 0;

        default:
            printf("-2");
    }

    return 0;
}
