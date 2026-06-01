#include<stdio.h>
int main(){

    long long n;
    scanf("%d",&n);

    long long count=0;
    for(;n != 0; n = n/10){
       count++;
    }
     printf("%lld",count);

    return 0;
}