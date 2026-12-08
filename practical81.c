#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    if(n>=75)
        printf("A");
    else if(n>=60 && n<75)
        printf("B");
     else if(n>=55 && n<60)
        printf("C");
     else if(n>=50 && n<55)
        printf("D");
  else
       printf("E");
   
    return 0;
}
