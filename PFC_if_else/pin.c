#include<stdio.h>
int main(){
    int pin;
    scanf("%d",&pin);
    if(pin==1234){
        printf("allowed");    
    }
    else{
        printf("access denied");
    }

    return 0;
}