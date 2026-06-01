#include<stdio.h>
int  main(){
    int weight , final_weight ;  // initial weight = weight , final_weight= weight in 3rd set
    scanf("%d",&weight);
    final_weight=weight+20; 

    if(weight>=1 && weight<=100 )
        printf("weight in 3rd set = %d",final_weight);
        else
          printf("invalid");

    return 0;
}