#include<stdio.h>

int main(){

int age;
float percentage;
char name[100];

printf("Enter your name:");
scanf("%[^\n]s" , &name);

printf("Enter your age:");
scanf( "%d" , &age);

printf("Enter your percentage:");
scanf( "%f" , &percentage);

printf("Your name is %s, Your age is %d and your percentage is %.2f.", name ,age , percentage ); 

    return 0;
}
