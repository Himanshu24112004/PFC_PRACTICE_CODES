#include<stdio.h>
int main(){
    
    char str[100], ch ;
    int found = 0;

    scanf("%s", str);
    scanf("%c",&ch);
    
    for(int i=0; str[i] != '\0'; i++){
        if(str[i] == ch){
            found = 1;
            break;
        }
    }

    if(found){
        printf("Character Found.");
    }
    else{
        printf("Character not found.");
    }

    return 0;
}