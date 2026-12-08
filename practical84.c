#include <stdio.h>
int main()
{
int CP,SP;
    scanf("%d",&CP);
    scanf("%d",&SP);
    int n=SP-CP;
    if(CP<SP)
    {
        printf("Profit");
    printf("\n%d",n);
    }
    else if(SP==CP){
        printf("No Profit No Loss");
    }
    else 
     {
         printf("Loss");
         printf("\n%d",CP-SP);
     }
    return 0;
}
