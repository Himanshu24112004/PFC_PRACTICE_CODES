#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);

    if (n%2==0  && n%3==0)
         printf("divisible by both 2 and 3");
        
    else
          printf("not divisible by both");
    

    return 0;
    
}