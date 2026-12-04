#include <stdio.h>
int main()
{
   int days;
    scanf("%d",&days);
    int Y=days/365;
    int W=(days%365)/7;
    int D=(days%365)%7;
    printf("%d %d %d",Y,W,D);
    return 0;
}
