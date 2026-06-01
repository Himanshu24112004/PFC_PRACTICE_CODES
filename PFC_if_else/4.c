#include<stdio.h>
int main(){

    int units;
    float bill,surcharge;

    printf("enter units consumed :");
    scanf("%d",&units);

    if (units<=100)
    {
        bill=3*units;
    }
    else if (units<=200 )
    {
       bill=4*units;    
    }
    else 
    {
        bill=5*units;
    }
     
    if (bill>1000)
    {
        surcharge=0.1*bill;
        bill=bill+surcharge;
    }

    printf("final bill : %.2f",bill);

    return 0;
    
    
    
}