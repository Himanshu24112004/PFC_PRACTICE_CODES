#include <stdio.h>
int main(){

   /*  for(int i = 1; i <= 10; i++)
     {
        if (i==6) break;
        printf("%d",i);
        
     }*/


    /* int i=1;
     while (i<=10)
     {
        if (i==6)break;
        
        printf("%d",i);
        i++;
     }*/


     for (int i = 1; i <=10; i++)
     {
        if(i==5)continue;
        printf("%d\n",i);
     }
     
     
     return 0;
}