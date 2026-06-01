#include<stdio.h>
int main(){

    int x;
    scanf("%d",&x);
   

    int fact=1;
    for(int i=1; i<=x; i++){
       fact *= i; 
    }
    printf("%d\n",fact);
    return 0;
}