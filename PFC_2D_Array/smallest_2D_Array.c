#include<stdio.h>
#include<limits.h>
int main(){

    int r,c ;
    scanf("%d%d",&r,&c);

    int arr[r][c];
    for (int i = 0; i < r; i++){
        for(int j=0; j<c ;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    
    int min = INT_MAX;
    for (int i = 0; i < r; i++){
        for(int j=0; j< c; j++){
         if(arr[i][j]< min){
            min = arr[i][j];
         }
        }
    }

    printf("Smallest Element is %d",min);
    
 return 0;
    
}