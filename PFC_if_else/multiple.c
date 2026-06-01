#include<stdio.h>
int main (){
    int x ;
    scanf("%d",&x);
    
    if((x%3==0 || x%5==0)  &&  x%15!=0)
       printf("valid");

       else
       printf("invalid");

       return 0;
}