#include<stdio.h>
int main(){
int x,y ;
        printf("enter two numbers = ");
          scanf("%d%d",&x,&y);
          printf("enter the operator(+,-,*,/)=");
          char c;
          scanf(" %c",&c);
          switch (c)
          {
            case'+':printf("%d",x+y);
            break;
            case'-':printf("%d",x-y); 
            break;
            case'*':printf("%d",x*y);
            break;
            case'/':printf("%d",x/y);
            break;          
          default:printf("operator does not exist");            
          }      
           return 0;
}