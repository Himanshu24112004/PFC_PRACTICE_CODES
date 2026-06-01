#include<stdio.h>
int main(){
     printf("What\'s up bro\n");
     int x=9;
     int y=x++ + ++x ;
     int z= ++x + x++; 
     int w=x++ + ++x + x++;
     printf("%d, %d ,%d ,%d",  x, y ,z, w );
    return 0;

}