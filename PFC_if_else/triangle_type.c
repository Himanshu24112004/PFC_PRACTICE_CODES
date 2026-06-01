#include<stdio.h>
int main(){
    int a , b ,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a+b>c  && b+c>a && a+c>b){
        if(a==b && b==c){
            printf("equilateral triangle");
        }
        else if(a==b || b==c ||a==c){
            printf("isosceles triangle");
        }
        else{
            printf("scalene triangle");
        }
    }
    else{
        printf("invalid triangle");
    }
    return 0;
}