#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n, sum = 0;
    scanf("%d",&n);
    int temp = n;
    while(n>0){
        sum  += n%10;
        n/=10;
    }
    if(temp % sum == 0){
        printf("PURE");
    }
    else{
        printf("CORRUPTED");
    }
    return 0;
}

/*

#include <stdio.h>
#include <string.h>

int main() {
    char num[100];  // Use char array to store the string
    int c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0, c6 = 0, c7 = 0, c8 = 0, c9 = 0;
    
    scanf("%s", num);  // Read string input
    
    // Iterate through each character in the string
    for (int i = 0; num[i] != '\0'; i++) {
        char digit = num[i];
        
        // Check if character is a digit and count it
        if (digit >= '0' && digit <= '9') {
            switch(digit) {
                case '0': c0++; break;
                case '1': c1++; break;
                case '2': c2++; break;
                case '3': c3++; break;
                case '4': c4++; break;
                case '5': c5++; break;
                case '6': c6++; break;
                case '7': c7++; break;
                case '8': c8++; break;
                case '9': c9++; break;
            }
        }
    }
    
    // Print frequencies of all 10 digits
    printf("%d %d %d %d %d %d %d %d %d %d", c0, c1, c2, c3, c4, c5, c6, c7, c8, c9);
    
    return 0;
}


*/


/*

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
//Complete the following function.

int marks_summation(int* marks, int number_of_students, char gender) {
  //Write your code here.
   int boys_marks = 0, girls_marks = 0;
  if (gender == 'b') {
    for (int i = 0; i < number_of_students; i+=2) {
        boys_marks += marks[i];
    }
  }else{
    for (int i = 1; i < number_of_students; i+=2) {
        girls_marks += marks[i];
    }
  }
  
  return (gender == 'b')? boys_marks: girls_marks;

}


int main() {
    int number_of_students;
    char gender;
    int sum;
  
    scanf("%d", &number_of_students);
    int *marks = (int *) malloc(number_of_students * sizeof (int));
 
    for (int student = 0; student < number_of_students; student++) {
        scanf("%d", (marks + student));
    }
    
    scanf(" %c", &gender);
    sum = marks_summation(marks, number_of_students, gender);
    printf("%d", sum);
    free(marks);
 
    return 0;
}

*/

/*
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

    //Write your logic to print the tokens of the sentence here.
    int main() { char str[1000]; fgets(str, sizeof(str), stdin);

char *str2= strtok(str," ");

while(str2!=NULL){
    printf("%s\n",str2);
    str2= strtok(NULL," ");
}
    return 0;
}
*/