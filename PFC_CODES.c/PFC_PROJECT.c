#include<stdio.h>
int main(){

    //  student's name 
    char fn[100],ln[100];
    scanf("%s %s",fn,ln);

    //student's roll no.
    int rn=0;
    scanf("%d",&rn);

    // marks of 7 subjects 
    int marks[7];
    for(int i=0; i<7; i++){
        scanf("%d",&marks[i]);
    }

    // Highest marks among all subjects
     int hm=0;
    for(int i=0; i<7; i++){
        if(marks[i]>hm){
            hm = marks[i];
        }
    }

    // lowest marks among all subjects 
    int lm=100;
    for(int i=0; i<7; i++){
        if(marks[i]<=lm){
            lm = marks[i];
        }
    }
    
    // Average marks 
    float avg=0;
    int sum=0;
    for(int i=0; i<7; i++){
        sum += marks[i];
    }
     avg = sum/7;

     //Grade
     char gd;
     if(avg>=90){
          gd ='A';
     }
     else if(avg>=75){
        gd ='B';
     }
     else if(avg>=50){
        gd ='C';
     }
     else if(avg>=33){
        gd ='D';
     }
     else{
        gd ='E';
     }

            // Final Layout
     printf("<*===============STUDENT'S=====GRADEBOOK===============*>\n");
     printf("Name :%s %s\n",fn,ln);
     printf("Roll No. :%d\n",rn);
     printf("Subject-wise Marks :-----\n");
     for(int i=0; i<7; i++){
        if(i==0){
            printf("Maths :%d\n",marks[i]);
        }
         if(i==1){
            printf("PFC :%d\n",marks[i]);
        }
         if(i==2){
            printf("Web.Tech :%d\n",marks[i]);
        }
         if(i==3){
            printf("Digital Logic :%d\n",marks[i]);
        }
         if(i==4){
            printf("NALS :%d\n",marks[i]);
        }
         if(i==5){
            printf("CDC :%d\n",marks[i]);
        }
         if(i==6){
            printf("CP :%d\n",marks[i]);
        }
     }
     printf("Highest Marks :%d\n",hm);
     printf("Lowest Marks :%d\n",lm);
     printf("Average Marks :%.2f\n",avg);
     printf("percentage : %.2f%%\n",avg);
     printf("Grade : %c\n",gd);
      // Passing Status 
     if(avg>=33){
         printf("Passing Status : Pass\n");
     }
     else{
        printf("Passing Status : Fail\n");
     }
     printf("<*=======================================================*>");

     return 0;
      
    }               