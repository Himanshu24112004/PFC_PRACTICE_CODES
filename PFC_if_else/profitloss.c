#include<stdio.h>
int  main(){
    int cost , sell ;
    scanf("%d%d",&cost,&sell);

    if (cost>sell)
         printf("profit");
         else 
         printf("loss");
         return 0;
}