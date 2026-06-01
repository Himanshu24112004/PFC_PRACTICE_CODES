#include<stdio.h>
int main(){

    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);

    int sum =0;
    for(int i=x; i<=y; i++){
       sum+=i; 
    }
    printf("%d\n",sum);
    return 0;
}