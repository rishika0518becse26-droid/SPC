#include <stdio.h>

int add(int x, int y){
    return x + y;
}

int sub(int x, int y){
    return x - y;
}

int mul(int x, int y){
    return x * y;
}

int div(int x, int y){
    return x / y;
}

int mod(int x, int y){
    return x % y;
}

int main(){
    char choice;
    int a, b;

    printf("1. addition +\n");
    printf("2. subtraction using -\n");
    printf("3. multiplication using *\n");
    printf("4. division using /\n");
    printf("5. modulus using %\n");

    printf("Enter the choice: ");
    scanf("%c", &choice);

    switch(choice) {
        case 1:
            printf("Enter two numbers\n");
            scanf("%d %d", &a, &b);
            printf("The sum of the numbers is %d\n", add(a, b));
            break;

        case 2:
            printf("Enter two numbers\n");
            scanf("%d %d", &a, &b);
            printf("The subtraction of the numbers is %d\n", sub(a, b));
            break;

        case 3:
            printf("Enter two numbers\n");
            scanf("%d %d", &a, &b);
            printf("The multiplication of the numbers is %d\n", mul(a, b));
            break;

        case 4:
            printf("Enter two numbers\n");
            scanf("%d %d", &a, &b);

            if(b != 0){
                printf("The division of the numbers is %d\n", div(a, b));
            }
            else {
                printf("Enter the value of b again\n");
            }
            break;

        case 5:
            printf("Enter two numbers\n");
            scanf("%d %d", &a, &b);

            if(b>= 0) {
                printf("The modulus of the numbers is %d\n", mod(a, b));
            }
            else{
                printf("Enter the value of b again\n");
            }
            break;

        default:
         printf("invalid input");   
    }

    return 0;
}
