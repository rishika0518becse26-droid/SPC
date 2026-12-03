#include <stdio.h>
#include <math.h>
int isArmstrong(int n){
    int temp = n, digits = 0, sum = 0;
   while(temp > 0){
        digits++;
        temp /= 10;
    }
     temp = n;
   while(temp > 0){
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }
 return sum == n;
}
int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    int found = 0;
    for(int i = a; i <= b; i++){
        if(isArmstrong(i)){
            printf("%d ", i);
            found = 1;
        }
    }
    if(!found)
        printf("-1");
    return 0;
}
