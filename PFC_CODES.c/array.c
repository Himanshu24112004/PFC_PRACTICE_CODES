//compile time initialization
/*
#include<stdio.h>
int main(){
    int hk[5]={1,2,3,4,5};
    for(int i=0; i<5; i++){
        printf("%d",hk[i]);
    }
    return 0;
}


//Partial Initialization
#include<stdio.h>
int main(){
    int hk[5]={1,2};
    for(int i=0; i<5; i++){
        printf("%d",hk[i]);
    }
    return 0;
}

//all zero
#include<stdio.h>
int main(){
    int hk[5]={};
    for(int i=0; i<5; i++){
        printf("%d",hk[i]);
    }
    return 0;
}
 
//size auto calculate
#include<stdio.h>
int main(){
    int hk[]={1,2,3,4,5};
    int size = sizeof(hk)/sizeof(int);
    for(int i=0; i<size; i++){
        printf("%d",hk[i]);
    }
    return 0;
}

*/

/*

// cannot decalare an array  in this format ; always give error  
#include<stdio.h>
int main(){
    int hk[5];
    hk = {1,2,3,4,5};
    int size = sizeof(hk)/sizeof(int);
    for(int i=0; i<size; i++){
        printf("%d",hk[i]);
    }
    return 0;
}
    */


    
    #include<stdio.h>
   // #include<limits.h>
int main(){

    /*
    int n;
    scanf("%d",&n);
    int hk[n];    
    for(int i=0; i<n; i++){
        scanf("%d",&hk[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d",hk[i]);
    }

    */   

     //compiletime initialization
    // int arr[2][3]={
    //     {1,2,3},
    //     {4,5,6}
    // };
    // for(int i=0; i<2; i++){
    //     for(int j=0; j<3;j++){
    //         printf("%d\n",arr[i][j]);
    //     }
    // }
    // printf("%d",arr[1][0]);

// partial initialization 
     
//  int arr[2][3]={{1,2}};
//  for(int i=0; i<2; i++){
//         for(int j=0; j<3;j++){
//             printf("%d\n",arr[i][j]);
//         }
//     }

// size auto calculated

// int arr[][3]={{1,2},{2,3}};
//  for(int i=0; i<2; i++){
//         for(int j=0; j<3;j++){
//             printf("%d\n",arr[i][j]);
//         }
//     }

//all zero

// int arr[2][3]={0};
//  for(int i=0; i<2; i++){
//         for(int j=0; j<3;j++){
//             printf("%d\n",arr[i][j]);
//         }
//     }

//linear initialization

// int arr[2][3]={1,2,3,4,5,6};
//  for(int i=0; i<2; i++){
//         for(int j=0; j<3;j++){
//             printf("%d\n",arr[i][j]);
//         }
//     }

// runtime initialization

    // int arr[2][3]={0};
    // for(int i=0;i<2;i++){
    //     for(int j=0;j<3; j++){
    //         scanf("%d",&arr[i][j]);
    //     }
    // } 
    // for(int i=0;i<2;i++){
    //     for(int j=0;j<3; j++){
    //         printf("%d",arr[i][j]);
    //     }
    // } 
    
    
    // int h, k;
    // scanf("%d%d",&h,&k);
    // int hmk[h][k];
    // for(int i=0; i<h; i++){
    //     for(int j=0; j<k; j++){
    //         scanf("%d",&hmk[i][j]);
    //     }
    // }
    // for(int i=0; i<h; i++){
    //     for(int j=0; j<k; j++){
    //         printf("%d ",hmk[i][j]);
    //     }
    //     printf("\n");
    // }

    // int sum = 0;
    // for(int i=0; i<h; i++){
    //     for(int j=0; j<k; j++){
    //         sum += hmk[i][j];
    //     }
    // }
    // printf("%d",sum);

    // int size;
    // scanf("%d",&size);
    // int maxarr[size];
    // for(int i=0; i<size; i++){
    //     scanf("%d",&maxarr[i]);
    // }
    // int max = maxarr[0];
    // for(int i=0; i<size; i++){
    //     if( maxarr[i]  > max){
    //         max = maxarr[i];
    //     }
    // }
    //  printf("%d",max);


    //  int size;
    // scanf("%d",&size);
    // int minarr[size];
    // for(int i=0; i<size; i++){
    //     scanf("%d",&minarr[i]);
    // }
    // int max = INT_MAX;
    // for(int i=0; i<size; i++){
    //     if(minarr[i] < max ){
    //         max = minarr[i];
    //     }
    // }
    //  printf("%d",max);

     int size;
    scanf("%d",&size);
    int maxarr[size];
    for(int i=0; i<size; i++){
        scanf("%d",&maxarr[i]);
    }
    int max = maxarr[0];
    for(int i=0; i<size; i++){
        if( maxarr[i]  > max){
            max = maxarr[i];
        }
    }
     printf("%d",max);
    return 0;
}