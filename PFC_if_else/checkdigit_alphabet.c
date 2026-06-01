#include<stdio.h>
int main(){
    char ch;
    scanf("%c",&ch);

    if(ch>='0'  &&  ch<='9')
       printf("Digit");

       else if (ch>='A'  && ch<='Z')
           printf("uppercase");


           else if (ch>='a'   && ch<='z')
             printf("lowercase");

             else 
               printf("special character");

               return 0;
}