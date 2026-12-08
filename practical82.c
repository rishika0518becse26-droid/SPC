#include <stdio.h>
int main()
{ char ch;
 scanf("%c",&ch);
 if(ch>='0' && ch<='9')
     printf("Digit");
    else if(ch>='a' && ch<='z')
     printf("lower case");
  else if(ch>='A' && ch<='Z')
     printf("UPPER CASE");
 else
     printf("Special character");
    return 0;
}
