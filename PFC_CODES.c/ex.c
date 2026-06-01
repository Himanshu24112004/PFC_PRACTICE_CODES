#include<stdio.h>

 void makezero(int *a){
         *a=0;
 }
int main(){
     int a=20   ;
     makezero(&a);

     printf("%d",a);

     return 0;
}