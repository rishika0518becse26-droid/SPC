#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a[100], i = 0;
    while(i < n){
        scanf("%d", &a[i]);
        i++;
    }
    int start = 0, end = n - 1, temp;
    while(start < end){
        temp = a[start];
        a[start] = a[end];
        a[end] = temp;
        start++;
        end--;
    }
    i = 0;
    while(i < n){
        printf("%d", a[i]);
        if(i < n - 1)
            printf(" ");
        i++;
    }
    return 0;
}

