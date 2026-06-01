#include<stdio.h>
int main(){

    int base,power;
    scanf("%d",&base);
    scanf("%d",&power);
   

    int res=1;
    for(int i=1; i<=power; i++){
       res *=  base; 
    }
    printf("Result = %d\n",res);
    return 0;
}