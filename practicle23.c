#include<stdio.h>
int main(){
    int n,start,end,num=1;
scanf("%d", &n);
for(int i = 1; i <= n; i++){
    start = num;
    end = num + i - 1;
    if(i % 2 == 1){
        for(int j = start; j <= end; j++){
            printf("%d", j);
            if(j < end)
            printf(" ");
        }
    }
    else{
        for(int j = end; j >= start; j--){
            printf("%d", j);
            if(j > start)
                printf(" ");
        }
    }
    printf("\n");
    num = num + i;
}
return 0;
}
