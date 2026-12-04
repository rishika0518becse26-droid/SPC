#include<stdio.h>

int main()
{
    int a[5],i,max,min,temp;

    for(i=0;i<5;i++)
        scanf("%d",&a[i]);

    max=min=0;

    for(i=1;i<5;i++)
    {
        if(a[i]>a[max])
            max=i;

        if(a[i]<a[min])
            min=i;
    }

    temp=a[max];
    a[max]=a[min];
    a[min]=temp;

    for(i=0;i<5;i++)
        printf("%d ",a[i]);

    return 0;
}
