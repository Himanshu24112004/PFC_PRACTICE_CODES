#include<stdio.h>
int main(){
   
    char s[100];
    int i=0, len=0, flag=1;

    scanf("%s", s);

    while(s[len] != '\0'){
          len++;
    }

   while(i <len/2){
    if(s[i] != s[len-i-1]){
        flag = 0;
        break;
    }
    i++;
   }

   if(flag){
    printf("Palindrome");
   }
   else{
    printf("Not Palindrome");
   }
  return 0;
}