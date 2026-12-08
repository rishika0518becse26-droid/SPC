#include <stdio.h>

int main() {
    int age, income, riskScore, premium;

    scanf("%d %d %d", &age, &income, &riskScore);

    if(age < 25)
        premium = 12000;
    else if(age <= 34)
        premium = 15000;
    else if(age <= 44)
        premium = 18000;
    else if(age <= 54)
        premium = 22000;
    else if(age <= 64)
        premium = 27000;
    else
        premium = 35000;

    if(riskScore <= 20)
        premium = premium - (premium * 10 / 100);
    else if(riskScore <= 50)
        premium = premium - (premium * 5 / 100);
    else if(riskScore <= 80)
        premium = premium;
    else
        premium = premium + (premium * 15 / 100);

    if(income >= 1200000)
        premium = premium - 2000;

    printf("%d", premium);

    return 0;
}
