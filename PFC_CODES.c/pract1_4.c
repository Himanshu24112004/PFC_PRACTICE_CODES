#include<stdio.h>
int main(){
    float x=123.456789;
    printf("%f\n",x);             //-->123.456787 
    printf("%.1f\n",x);          //-->123.5
    printf("%.2f\n",x);          //-->123.46
    printf("%.3f\n",x);          //-->123.457
    printf("%6.2f\n",x);         //-->123.46
    printf("%8.3f\n",x);         //--> 123.457
    printf("%0.2f\n",x);         //-->123.46
    printf("%10.4f\n",x);        //-->  123.4568
    printf("%e\n",x);           //-->1.234568e+002
    printf("%E\n",x);           //-->1.234568E+002
    printf("%g\n",x);           //-->123.457
    printf("%G\n",x);           //-->123.457

    return 0;
        
}