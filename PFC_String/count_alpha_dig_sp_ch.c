#include<stdio.h>
int  main(){

    char str[1000];
    scanf("%s", str);

    int alpha=0, dig=0, spe =0;
    for(int i=0; str[i] != '\0'; i++){
        if((str[i]>='A'&& str[i]<='Z')||(str[i]>='a'&& str[i]<='z')){
             alpha++;
            }
        else if(str[i]>='0' && str[i]<='9'){
            dig++;
        }    
        else{
            spe++;
        }
    }

    printf("Alphabet= %d\nDigit= %d\nSpecial Character= %d",alpha,dig,spe);

    return 0;
}