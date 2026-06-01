#include<stdio.h>
int main(){
    float bal,itr,maint,bf;

    printf("enter balance:");
    scanf("%f",&bal);

    printf("enter interest amout :");
    scanf("%f",&itr);

    printf("enter maintaince amount :");
    scanf("%f",&maint);

    printf(" enter bonus:");
    scanf("%f",&bf);

    bal+=itr;
    printf("after adding interest: %.2f\n",bal);

    bal-=maint;
    printf("after deducting maintainance :%.2f\n",bal);

    bal*=bf;
    printf("after mutiplying bonus :%.2f\n",bal);

    bal/=2;
    printf("divided amount:%.2f\n",bal);

    return 0;


}