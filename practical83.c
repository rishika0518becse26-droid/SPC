#include <stdio.h>
int main()
{
int N;
    scanf("%d",&N);
   int A=N%10;
    N=N/10;
    int B=N%10;
    N=N/10;
    int C=N%10;
    N=N/10;
     int REV=A*1000+B*100+C*10+N;
    int O=N*1000+C*100+B*10+A;
    if(O==REV)
        printf("Equal");
    else
        printf("Not Equal");
    return 0;
}
