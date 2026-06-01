#include<stdio.h>
int main(){
    int A, B;
    //A= price of diwali gift ,B = value of discount voucher
    printf("Gift's Price =  ");
    scanf("%d",&A);
    printf("Discount voucher's value =");
    scanf("%d",&B);
    if(A>=1 && B<=5000)
    {
    if(B>A)
      printf(" ABSOLUTELY FREE OF COST");
      else
       printf("AMOUNT ROHAN HAS TO PAY = %d",A-B);
       }
       else 
         printf("invalid");

       return 0;
}