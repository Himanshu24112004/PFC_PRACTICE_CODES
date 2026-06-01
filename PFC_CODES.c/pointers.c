#include<stdio.h>
int main(){
    int a=20;
    int *p=&a;
    printf("%p\n",p);//garbage value
    
    printf("%d\n",&a);//address of a
    printf("%d\n",a);//10 
    printf("%d\n",*p);//
    printf("%p\n",*p);//
    return 8;
}