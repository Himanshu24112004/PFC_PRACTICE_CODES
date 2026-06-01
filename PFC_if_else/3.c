#include<stdio.h>
int main(){
     int marks;
   printf("enter marks : ");
   scanf("%d",&marks);

   if(marks>=90 && marks<=100)
     printf("grade A");

     else if(marks>=75 && marks<90)
     {
        printf("garde B");
     }

     else if(marks>=50 && marks<75)
     {
        printf("garde C");
     } 

     else if( marks>=0 && marks<50)
     {
        printf("grade F");
     }     
     else
     printf(" invalid");

     return 0;
}