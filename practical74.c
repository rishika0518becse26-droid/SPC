#include <stdio.h>
int main()
{
char ch;
    scanf("%c",&ch);
    if(ch>='a' && ch<='z')
        printf("lower");
    else if (ch>='A' && ch<='Z')
        printf("UPPER");
    else
        printf("error");
    return 0;
}
