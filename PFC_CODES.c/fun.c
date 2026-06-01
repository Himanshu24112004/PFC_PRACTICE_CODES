#include<stdio.h>
/*
int sum(int a, int b){
    return a+b;
}
int main(){

    int a=20, b=30;
    int c = sum(a,b);
    printf("%d",c);

    */


 /*   int pro(int a, int b){
    return a*b;
}
int main(){

    int a=20, b=30;
    int c = pro(a,b);
    printf("%d",c);

    */

    /*

void pro(int a, int b){
    return a*b;
}
int main(){

    int a=20, b=30;
    int c = pro(a,b);
    printf("%d",c);

    */

    /*


    int add( int n){
        int sum=0;
        for (int i = 1; i <= n; i++)
        {
            sum+=i;
        }
        return sum; 
    }

    int main(){
        int n;
        scanf("%d",&n);
        int c=add(n);
        printf("%d",c);

        */










       // integer return type

    
        /*   int mul( int n){
                int prod=1;
                for (int i = 1; i <=n ; i++)
                {
                    prod*=i;
                }
                return prod;
            }
            int main(){
             int n;
             scanf("%d",&n);
             int c=mul(n);
             printf("%d",c);

             */

                // void return type
    

            /*  void fact(int n){
                int mul=1;
                for (int i = 1; i <=n ; i++)
                {
                    mul*=i;
                }
                printf("%d\n",mul);
              }
              int main(){
                fact(5);
                fact(8);
                fact(6);  
            */


            // max of four numbers..
/*

             #include <stdio.h>

 int max_of_four(int a, int b, int c, int d){
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}


int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max_of_four(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}

*/

 
     
    












   
/*
//  int add(int ,int); // function prototype
  void name (){
      printf("himanshu \t kumar\n ");
  }
int main()
{
// printf("%d",add(2,3));  // function calling
   
     
 //int add(int a, int b){
   //  return a+b ;
          
          name();
          name();
          name();
          name();
          name();
          name();

          
        

*/ 

/*
int add(int a , int b);

int main(){
    int c= add(2,3);
    printf("%d",c);
    int add(int a, int b){
        return a+b;
    }

    */
   
    #include <stdio.h>
#include <math.h>

// Function 1: Calculate square root of a number
double squareRoot(double num) {
    if (num < 0) {
        printf("Error: Cannot calculate square root of negative number\n");
        return -1;
    }
    return sqrt(num);
}

// Function 2: Calculate average of two numbers
double average(double a, double b) {
    return (a + b) / 2.0;
}

// Function 3: Find maximum of three numbers
int maxOfThree(int a, int b, int c) {
    int max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}

// Function 4: Swap two numbers using call by reference (pointers)
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    printf("=== User Defined Functions Demo ===\n\n");
    
    // Test squareRoot()
    double num1 = 16.0;
    printf("1. Square Root:\n");
    printf("   sqrt(%.2f) = %.2f\n\n", num1, squareRoot(num1));
    
    // Test average()
    double x = 25.5, y = 30.7;
    printf("2. Average:\n");
    printf("   average(%.1f, %.1f) = %.2f\n\n", x, y, average(x, y));
    
    // Test maxOfThree()
    int a = 15, b = 28, c = 19;
    printf("3. Maximum of Three:\n");
    printf("   maxOfThree(%d, %d, %d) = %d\n\n", a, b, c, maxOfThree(a, b, c));
    
    // Test swap()
    printf("4. Swap Numbers:\n");
    printf("   Before swap: a=%d, b=%d\n", a, b);
    swap(&a, &b);
    printf("   After swap:  a=%d, b=%d\n", a, b);
    
    // User input demonstration
    printf("\n=== User Input Demo ===\n");
    
    // Get user input for square root
    double userNum;
    printf("Enter a number for square root: ");
    scanf("%lf", &userNum);
    printf("sqrt(%.2f) = %.2f\n", userNum, squareRoot(userNum));
    
    // Get user input for average
    double num2, num3;
    printf("Enter two numbers for average: ");
    scanf("%lf %lf", &num2, &num3);
    printf("average(%.2f, %.2f) = %.2f\n", num2, num3, average(num2, num3));
    
    // Get user input for max of three
    int num4, num5, num6;
    printf("Enter three numbers for max: ");
    scanf("%d %d %d", &num4, &num5, &num6);
    printf("maxOfThree(%d, %d, %d) = %d\n", num4, num5, num6, maxOfThree(num4, num5, num6));
    
    printf("\nAll functions executed successfully!\n");
    //return 0;
//}

 





    return 0;
}
