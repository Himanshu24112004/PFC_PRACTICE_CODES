#include <stdio.h>
int main () 
{  
  
       /* float  num = 12.3456798 ;

        printf("%f \n",num);
        printf("%.2f \n",num);
        printf("%7.2f \n", num);
        printf("%07.2f \n",num);
        printf("%2.3f \n", num);*/

        /*int num = 85 ;

        printf("%d \n",num);
        printf("%5d\n",num);
        printf("%-5d\n", num);
        printf("%05d\n", num );*/ 
         
       /* double nr = 32.12321484215481543 ;

        printf("%.10lf",nr);*/

        /*short num = 32123; 
        printf(" short number = %d ", num);*/

       /* float a= 3.14 ;
        double b= 2.178564 ;

        printf(" double = %f \n ", a );
        printf("float =%f \n", b);*/

      /*  char ch ='S';

        printf("character = %c , ASCII = %d " ,ch ,ch );*/

      /*  int x = 5.9 ; 
        printf("x = %d " , x);*/ 

       /* unsigned int x = -5 ;
        printf("%u",x);*/


        /*short s= 100 ;
        printf("%d \n " ,s );
        printf("%hd ", s ) ;*/

       /*int x=  65 ;
        printf("%c \n",x);*/ 
  
  /* int bcp= 100;//bcp=bread cost price
    int mcp=200;//mcp=meat cost price
    int sp=1000;//selling price =sp

    printf("%d " ,sp-(bcp+mcp));*/


   /* int rest = 20;
    int totaldays= 3*rest;
    printf("%d" ,totaldays);*/


   /* int ls= 10 ;
    int rs= 5 ;
    if(ls>rs){
        printf("%d",ls-rs);
    }
    else{
        printf("%d",rs-ls);
    }*/


     /*  int time = 16;
       int happy_time=24-time;
       printf("%d",happy_time);*/

       
      /* int mydays=4;
       int deaddays=5;
        if(deaddays>=mydays){printf("yes");}
        else{printf("no") ;}*/  

       /* int a=8 ,b=5 ;
        printf("%d\n",a+b);
         printf("%d\n",a-b);
          printf("%d\n",a*b);
           printf("%d\n",a/b);
            printf("%d\n",a%b);*/

        /*int x= 5, y=9 ;
        printf("%d\n",x==y);
        printf("%d\n",x!=y);
        printf("%d\n",x>y);
        printf("%d\n",x<y);
        printf("%d\n",x<=y);
        printf("%d\n",x>=y);*/

        /*int a=5,b=7;
        printf("%d\n",(a>b)&&(b>0));
        printf("%d\n",(a<b)||(b>0));
        printf("%d\n",!(a==b)); */
        
        


         /* int a=5;
        printf("%d",a<<1);*/

       /* int a=8;
        printf("%d",a>>1);*/

      /*  int a=5;
        int b=6;
        a=a^b;
        b=a^b;
        a=a^b;
        printf("%d , %d",a,b);*/
         

       /*printf("%zu\n",sizeof(int));
        printf("%zu\n",sizeof(float));
        printf("%zu\n",sizeof(char));*/ 

       /* int m = 10 ;
        int n,n1 ;
        n=++m;
        n1=m++;
        n--;
        --n1;
        printf("%d",n-=n1);*/  

       /* int a,b,c,d;
        int x=(a=1, b=2,c=3,d=4,a+b+c+d);
        printf("%d",x);*/

        /*int a ;
        printf("enter your  number");
        scanf("%d",&a);
        printf("%d",a);*/

       /* int x;
        printf("enter the number=");
        scanf("%d",&x);
        switch (x)
        {
        case 1:printf("one");
          
          break;
          case 2: printf("two");
          break;
        
        default:printf("other");
          break;
        }*/


        int x,y ;
        printf("enter two numbers = ");
          scanf("%d%d",&x,&y);
          printf("enter the operator(+,-,*,/)=");
          char c;
          scanf("%c",&c);
          switch (c)
          {
            case'+':printf("%d",x+y);
            break;
            case'-':printf("%d",x-y); 
            break;
            case'*':printf("%d",x*y);
            break;
            case'/':printf("%d",x/y);
            break;
          
          default:printf("operator does not exist");
            
          }
            


       
       


    return 0;
}
    
