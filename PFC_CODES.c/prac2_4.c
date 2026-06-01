#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int leaves= (1*4)+(n-1)*3;
    if(n>=1 && n<=10)
      printf("total leaves = %d",leaves);
      else
       printf("invalid");

       return 0;
}