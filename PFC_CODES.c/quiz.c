#include<stdio.h>
int main(){

  /*

    int i, j = 0;
  for ( i = 0; i < 3; i++)
  {
        if(i==1)continue;
        while(1){
            j++;
            if(j==2)break;
            if(j>4){j=0;break;}
            printf("%d%d",i,j);
        }
  }
   */


    int n, i, flag = 0;

    // 1. Input the number
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // 2. Handle edge cases: 0 and 1 are neither prime nor composite
    if (n == 0 || n == 1) {
        printf("%d is neither prime nor composite.\n", n);
    } 
    else {
        // 3. Loop from 2 to n/2 to check for divisors
        for (i = 2; i <= n / 2; ++i) {
            // If n is divisible by any number between 2 and n/2, it is not prime
            if (n % i == 0) {
                flag = 1; // Set flag to 1 indicating it is composite
                break;    // Exit the loop immediately
            }
        }

        // 4. Check the flag value to print the result
        if (flag == 0)
            printf("%d is a prime number.\n", n);
        else
            printf("%d is a composite number.\n", n);
    }

  



  
  








    return 0;
}