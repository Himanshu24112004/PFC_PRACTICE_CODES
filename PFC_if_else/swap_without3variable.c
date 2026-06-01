#include<stdio.h>
  int main(){
    int a,b;
    scanf("%d%d",&a,&b);
     if(a!=b){
        a=a^b;
        b=a^b;
        a=a^b;
        printf("after swap:%d  %d "  ,a  ,b);
     }
     else{
        printf("numbres are equal: %d  %d",a,b);
     }

     return 0;
  }