#include<stdio.h>
 int main(){

  // illustration
   
/* for (int j = 0; j < 4; j++) {
      for (int i=0; i <=5; i++){
        
             printf("*");
         }
         printf("\n");
      } */

      // illustration


    /*  for (int i = 0; i <= 5; i++)// outer loop always makes row 
      {
      for (int j = 0; j <=5; j++)//  inner loop makes column
      {
        printf("*");
      }
      printf("\n");
      }*/
     

     //right-angled triangle
     

    /*  for (int i = 1; i <=4; i++)
      {
        for (int j = 1; j < i; j++)
        {
          printf("*");
        }
        printf("\n");
      }
      */ 
     
      

/* 
for (int i = 1; i <=3; i++)
{
  for (int j = 1; j <=3; j++)
  {
    printf("%d",i);
  }
  printf("\n");
}
  output:-

111
222
333
  */


 /*
 for (int i = 1; i <=3; i++)
{
  for (int j = 1; j <=3; j++)
  {
    printf("%d",j);
  }
  printf("\n");
}
   output:-
   123
   123
   123

  */

     // inverted right-angle triangle

 /*

for (int i = 1; i <=4; i++)
{
  for (int j = 4; j >=i ; j--)
  {
    printf("*");
  }
  printf("\n");
}
  */

   // inverted right-angle triangle

 /*



for (int i = 4; i >= 1; i--)
{
  for (int j = 1; j <=i ; j++)
  {
    printf("*");
  }
  printf("\n");
}
  */

   //mirrored right angled triangle

  /* for (int i = 0; i <=5; i++)
   {
    for (int j = 0; i <=5-i; i++)  
    printf(" "); 
    for(int k=0 ; k<=i; k++)
    printf("*");
    printf("\n"); 
    
   }
    */

    // NUMBER TRIANGLE TYPE 1:

    /*

    for (int i = 1; i <=5; i++)
    {
      for (int j = 1; j<=i; j++)
      {
        printf("%d",i);
      }
      printf("\n");
    }
      */

      // number tringle type 2: 

    /*  for (int i = 1; i <=5; i++)
      {
        for(int j=1; j<=i; j++){
        printf("%d",j);
        }
        printf("\n");
      }*/

      // alphbet triangle type 1:

    /*
      for (int  i = 1; i <=5; i++)
      {
        for (int j = 1; j <=i ; j++)
        {
          printf("%c",'A'+ i-1);
        }
        printf("\n");
      }
      */

      // aplphabet tringle type 2:
      
      /*
      for (int i = 1; i <=5; i++)
      {
        for (int j = 1; j <= i; j++)
        {
          printf("%c",'A'+j-1);
        }
        printf("\n");
      }
        */

        //flyod's triangle  ( continuous numbers ):
       
        /*
        int count=1;
        for (int i = 1; i < 10; i++)
        {
          for(int j=1; j<=i; j++){
            printf("%d",count++);
          }
          printf("\n");
        }
          */

          


        // hallow triangle
        /*
         int n;
         scanf("%d",&n);
         for(int i=1; i<=n; i++){
         for(int j=1; j<=i; j++){
            if(j==1 || i==n || i==j){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
        */

    // FULL PYRAMID( STARS)
    /*

     int n;
    scanf("%d",&n);
    for( int i=1; i<=n;i++){
        for( int j=1; j<=(n-i); j++){
            printf(" ");
        }
        for(int j=1; j<=((2*i)-1); j++){
        printf("*");
        }
        printf("\n");
    }
        */
    


   



      
       
       

     
     
     
     
     
     
     
     
    
    return 0;
}