#include<stdio.h>
  int main(){

    int units;
    int bill =0;
   scanf("%d",&units);

   if(units<=50)
     bill = units*2;

     else if (units<=150)
      bill = 50*2 +(units-50)*3;

      else 
         bill =50*2 + 100*3 + (units-150)*5;
        printf("bill=%d",bill);

        return 0;


  }