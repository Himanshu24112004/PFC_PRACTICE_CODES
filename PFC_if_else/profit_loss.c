#include<stdio.h>
int main(){
    int cp, sp;
    scanf("%d%d",&cp,&sp);
    if(sp>cp){
        printf("profit");
    }
    else if(cp>sp){
        printf("loss");
    }
    else{
        printf("neither profit nor loss");
    }
    return 0;
}