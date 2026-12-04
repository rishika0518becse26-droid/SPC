#include <stdio.h>

int main() {
    int choice;

    printf("1. Chips - 20\n");
    printf("2. Cold Drink - 40\n");
    printf("3. Chocolate - 30\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("You bought Chips");
            break;
        case 2:
            printf("You bought Cold Drink");
            break;
        case 3:
            printf("You bought Chocolate");
            break;
        default:
            printf("Invalid Choice");
    }

    return 0;
}
