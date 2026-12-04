#include <stdio.h>

int main() {

    int marks[5],i,sum=0;

    for(i=0;i<5;i++)
        scanf("%d",&marks[i]);

    for(i=0;i<5;i++)
        sum+=marks[i];

    printf("Total=%d",sum);

    return 0;
}
