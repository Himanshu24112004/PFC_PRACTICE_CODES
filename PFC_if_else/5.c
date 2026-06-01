#include<stdio.h>
int main(){
     char ch;

     printf("enter input:");
     scanf("%c",&ch);

     if((ch>='A' && ch<='Z')  || (ch>='a' && ch<='z')){
        printf("ALPHABET");
     }

     else if ((ch>='0'  && ch<='9'))
     {
        printf("DIGITS");
     }
     else{
        printf("special character");
     }
      return 0;
}