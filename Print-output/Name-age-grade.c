#include <stdio.h>
int main() {

int age;
float grade;
char name[50];

printf("Enter your name:");
scanf("%s", name);
printf("Enter your age:");
scanf("%d",&age);
printf("Enter your grade:");
scanf("%c",&grade);

printf("My name is %s , My age is %d years, My grade is %c.", name, age, grade);

 return 0;
}
  