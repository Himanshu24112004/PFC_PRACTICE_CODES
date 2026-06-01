#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if((n%3==0 || n%5==0) && (n%15!=0)){
        printf("divisible");    
    }
    else{
        printf("not divisible");
    }

    return 0;
}