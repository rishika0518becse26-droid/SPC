#include <stdio.h>

int main() {
    char vehicle;
    int violation;

    scanf(" %c %d", &vehicle, &violation);

    switch(vehicle + violation) {

        case 'C' + 1:
            printf("2000");
            break;

        case 'C' + 2:
            printf("1000");
            break;

        case 'C' + 3:
            printf("1500");
            break;

        case 'B' + 1:
            printf("1000");
            break;

        case 'B' + 2:
            printf("500");
            break;

        case 'B' + 3:
            printf("1000");
            break;

        default:
            printf("Invalid Input");
    }

    return 0;
}
