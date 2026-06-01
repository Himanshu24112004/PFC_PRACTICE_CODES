#include<stdio.h>
int main(){

    int r,c , key , found= 0;
    scanf("%d%d",&r,&c);

    int arr[r][c];
    for (int i = 0; i < r; i++){
        for(int j=0; j<c ;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    
    for (int i = 0; i < r; i++){
        for(int j=0; j< c; j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }

    printf("which element you are finding ?");
    scanf("%d",&key);

    for (int i = 0; i < r; i++){
        for(int j=0; j< c; j++){
            if(arr[i][j] ==key){
                found =1;
            }
        }
    }

    if(found){
        printf("Element Found.");
    }
    else{
        printf("Element not found.");
    }
    
 return 0;
    
}