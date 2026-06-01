#include<stdio.h>
int main(){
    float bs,HRA,DA,gs,it,ns;
    printf("Enter basic salary :");
    scanf("%f",&bs);

    HRA=0.20*bs;
    DA=0.10*bs;
    gs=bs+HRA+DA;
    it=0.05*gs;
    ns=gs-it;

    printf("\n*****Salary Details*****\n");
    printf("basicsalary:%.2f\n",bs);
    printf("HRA:(20%%):%0.2f\n",HRA);
    printf("DA(10%%):%.2f\n",DA);
    printf("grossalary:%.2f\n",gs);
    printf("incometax:%.2f\n",it);
    printf("netsalary:%.2f\n",ns);

    return 0;
}