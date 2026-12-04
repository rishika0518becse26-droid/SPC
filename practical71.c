#include <stdio.h>
int main()
{float p,r,t;
 scanf("%f %f %f",&p,&r,&t);
 float I=p*pow((1+r/100.00),t);
 printf("%.1f",I);
    return 0;
}
