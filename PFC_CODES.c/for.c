#include<stdio.h>
int main(){
    /*int a;
    scanf("%d",&a);
    if(a>=5){
        for(int i=a;i<100;i++){
            printf("%d\n",i);
        }
    }
    else{
        printf("Invalid");
    }*/

    /*int marks;
    printf(" enter karm :");
    scanf("%d",&marks);
    if (marks>=80)
    {
        for (int i = 0 ; i < 1000 ; i++)
        {
            printf("well Done !!!!");
        }
        
    }
    else{
        for (int i = 0; i < 120 ; i++)
        {
                  
        printf("Sharam kro bhagwan se daro !!!!!\t");
    }
}*/
    /* for(int i=1; i<=10; i++){
        printf("%d",i);
     }*/

    /* for (int i = 10; i>=1; i--)
     {
        printf("%d",i);
     }*/

     /*for (int i = 1; i <=20; i++)
     {
       if(i%2==0){
        printf("%d",i);
       }
     }*/

    /* for (int i = 1; i <=20; i++)
     {
        if (i%2!=0)
        {
            printf("%d",i);
        }
        
     }*/

    /* for (int i = 3; i<=30; i++)
     {
       if (i%3==0)
       {
         printf("%d",i);
       }
       
     }*/

    /*xx for (char c='a';c<='z'; c++)
     {
        printf("%c=%d",c,c);
     }*/
   
    /*  int i,sum=0;
     for (i = 1; i <=100; i++)
     {
        sum += i;
     }
       printf("%d",i);
     */

    /* for (int i = 6; i<=60; i++)
     {
        if (i%6==0)
        {
            printf("%d",i);
        } 
     }*/
    
    /* int n=6;
     for (int i = 1; i <=10; i++)
     {
        printf("%d * %d = %d\n",n,i,n*i);
     }*/

    /* int fact=1;
     for (int i = 1; i <=5; i++)
     {
        fact*=i;
     }
       printf("%d",fact);
    */

   /* int base=2, exp=5;
    int result=1;
    for (int i = 1; i <=exp ; i++)
    {
        result*=base;
    }
      printf("%d",result);

     */

    /* int n=5829;
     int count=0;
     for(;  n!=0; n=n/10)
     {
        count++;
     }
       printf("Digits:%d",count);
    */

   /* int n=1234, sum=0;
     for (; n!=0; n=n/10)
     {
        int rem=n%10;
        sum=sum+rem;
     }
      printf("%d", sum);
     */

    /* int n=23646, rev=0;
     for(;n!=0; n=n/10){
        rev=(rev*10)+(n%10);
     }
       printf("%d",rev);
       */

      /* int n=121,temp=n, rev=0;
       for (; temp!=0; temp=temp/10)
       {   
         rev=(rev*10)+(temp%10);       
       }
       if (n==rev)
       {
        printf("Palindrome");
       }
       else{
         printf("Not Palindrome");
       }*/

      /* for (int i=0; i<4; i+=(i%2==0?1:2))
       {
         printf("%d",i);
       }*/

      /* int n;
       scanf("%d",&n);
       for (int i = 1; i <= n; i++)
       {
        if(n%i==0)
           printf("%d,",i);
       }*/

      /* int n;
       int isprime=1;
       scanf("%d",&n);
       for(int i=2; i<=n/2; i++ ){
        if (n%i==0)
        {
          isprime=0;
          break;
        }
       }
        if (isprime==1 && n>1)
      {
        printf("prime");
      }
      else{
        printf("not  prime");
      }*/

    /*  int n1=4, n2=6;
      int max=(n1>n2)?n1:n2;
      for(;;max++){
        if(max%n1==0 && max%n2==0){
          printf("LCM:%d",max);
          break;
        }
      }
        */

        int n=123, temp =n, sum=0;
        while(temp>0){
          int d=temp%10;
          int fact=1;
          for (int i = 1; i <= d; i++)
          {
            fact*=i;
          }
           sum+=fact;
           temp/=10;
                    

        }

      


         

     
     
     
     
     
     
     
     
    
    return 0;
   }
