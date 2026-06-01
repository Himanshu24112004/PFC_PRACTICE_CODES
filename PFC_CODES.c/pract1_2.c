#include<stdio.h>
int main(){
    char ch;
    int days;
    float rate;
    scanf("%c%d%f",&ch,&days,&rate);
    float fine=days*rate;
    printf("library Reciept\v");
    if((ch>='A'  && ch<='Z') && (days>=1  && days<=365)  && (rate>=0.5 && rate<=100.0))
   { printf("Memeber Initial: %c\n",ch);
    printf("Days:\t\t %05d\n",days);     
    printf("fine:\t\t %0.2f INR\n",fine);}

    else 
    printf("invalid");
    
    return 0;
}