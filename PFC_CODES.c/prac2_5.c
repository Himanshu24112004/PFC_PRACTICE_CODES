#include<stdio.h>
int main(){
    int level;
    scanf("%d",&level);
    /*int reward_points=level*10;
    if(level>=1 && level<=10){
        if(level<=5)
          printf("%d",reward_points);
          else
           printf("Invalid Level! ");
    }
       else
         printf("invalid");*/
         switch (level)
         {
         case 1:
              printf("10\n");
              break;
         case 2: 
            printf("20\n"); 
            break;
            case 3:  
                printf("30\n");  
                break;

                case 4: 
                  printf("40\n"); 
                  break;
                   case 5: 
                     printf("50\n");
                      break;
         default:  printf("invalid level") ;
         }

         return 0;
}