#include<stdio.h>

int main()
{
    int n,sum,d;

    scanf("%d",&n);

    while(n!=1 && n!=4)
    {
        sum=0;

        while(n>0)
        {
            d=n%10;
            sum+=d*d;
            n/=10;
        }

        n=sum;
    }

    if(n==1)
        printf("Happy Number");
    else
        printf("Not Happy Number");

    return 0;
}
