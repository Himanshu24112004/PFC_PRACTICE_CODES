#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d%d%d", &a, &b, &c);
    if(!(a+b>c  && a+c>b && b+c>a)){
        printf("invalid triangle");
    }
    else{
       if(a*a + b*b == c*c || b*b + c*c == a*a || a*a + c*c == b*b){
        printf("right-angled triangle"); 
       }
       else{
        printf("not right angled triangle");
       }
    }

    return 0;
}