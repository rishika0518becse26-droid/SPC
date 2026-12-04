#include<stdio.h>
#include<string.h>

int main()
{
    char pass[20];

    gets(pass);

    if(strlen(pass)>=8)
        printf("Strong Password");
    else
        printf("Weak Password");

    return 0;
}
