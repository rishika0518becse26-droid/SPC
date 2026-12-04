#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    int a=n%10;
    n=n/10;
   int b=n%10;
    n=n/10;
    int c=n%10;
    n=n/10;
    n=a*1000+b*100+c*10+n;
    printf("%d",n);
    return 0;
}
