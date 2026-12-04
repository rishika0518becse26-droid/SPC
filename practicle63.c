#include <stdio.h>

int factorial(int d)
{
    int fact = 1, i;

    for(i = 1; i <= d; i++)
        fact = fact * i;

    return fact;
}

int isStrong(int n)
{
    int temp = n, digit, sum = 0;

    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + factorial(digit);
        temp = temp / 10;
    }

    return sum == n;
}

int main()
{
    int n;

    scanf("%d", &n);

    if(isStrong(n))
        printf("Strong");
    else
        printf("Not Strong");

    return 0;
}
