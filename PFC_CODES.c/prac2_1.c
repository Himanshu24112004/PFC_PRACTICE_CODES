#include<stdio.h>
int main(){
    int A,B;  //A=morning clouds ; b=Evening clouds 
     scanf("%d%d",&A,&B);
     if( A>=1  && B<=20)
     
     {    if(B>=3*A)
      printf("RAIN");
      else
        printf("DRY");
    }
      else
         printf("invalid");

        return 0;
}