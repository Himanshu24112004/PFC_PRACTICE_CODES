#include <stdio.h>
#include<string.h>
int main()
{ 
    // char str[] = {"hello"};
    
    // lenght of string :while loop
//   int count =0;
//   int i=0;
//   while( str[i] != '\0'){
//       count++;
//       i++;
//   }
  //  lenght of string :for loop
//      for(int i=0; str[i] != '\0'; i++){
//     count++;
// }
//   printf("%d",count);
 
// printf("%d",strlen(str));

char str1[]={"hello"};
char str2[]={"brother"};
// strcat(str1,str2);
// printf("%s",str1);
strcpy(str2,str1);
printf("%s",str2);
    return 0;}