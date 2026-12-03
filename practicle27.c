#include <stdio.h>

int main()
{
    int N,K,a[100];
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&K);
    K = K % N;
    while(K--){
        int temp = a[0];
        for(int i=0;i<N-1;i++){
            a[i]=a[i+1];
        }
        a[N-1]=temp;
       }
    for(int i=0;i<N;i++){
        printf("%d",a[i]);
        if( i < N - 1)
            printf(" ");
    }
    return 0;
}   
