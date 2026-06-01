#include<stdio.h>
int main(){
    int marks;
    scanf("%d",&marks);
    if(marks>=90){
        printf("garde:A");
    }
    else if(marks>=75){
        printf("grade:B");
    }
    else if(marks>=60){
        printf("grade:C");
    }
    else if(marks>=45){
        printf("grade:D");
    }
    else{
        printf("Fail");
    }

    return 0;
}