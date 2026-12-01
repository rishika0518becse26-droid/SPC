#include <stdio.h>

int add(int x, int y){
    return x + y;
}

int main(){
    int a, b;

    printf("Enter the numbers: ");
    scanf("%d %d", &a, &b);

    printf("The sum of two numbers is %d", add(a, b));

    return 0;
}
