#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n%5==0){
        printf("divisible");    
    }
    else{
        printf("not divisible");
    }

    return 0;
}