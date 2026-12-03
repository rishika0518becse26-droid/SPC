#include <stdio.h>
/* Include other headers as needed */
void printSequence(int n){
    printf("Sequence:");
    int i;
    for(i = 1;i <= n;i++){
        printf(" %d",i);
    }
    printf("\n");
    printf("Final Counter: %d", i);
}
int main()
{
    int n;
    scanf("%d", &n);
    printSequence(n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
