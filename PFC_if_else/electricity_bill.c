#include<stdio.h>
int main(){
    int unit, bill = 0;
    scanf("%d",&unit);
    if(unit<=50){
        bill = unit*2;
    }
    else if(unit<=150){
        bill = 50*2 + (unit - 50)*3;
    }    
    else{
        bill = 50*2 + 100*3 + (unit - 150)*5;
    }

    printf("%d",bill);

    return 0;
}