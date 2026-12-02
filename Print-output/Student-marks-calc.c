#include <stdio.h>
int main() {

int a;
int b;
int c;

printf("Enter marks of Maths:");
scanf("%d", &a);
printf("Enter marks of CS:");
scanf("%d", &b);
printf("Enter marks of English:");
scanf("%d",&c);

printf("Total is:%d\n",a+b+c);

printf("Average is %.2f",(float)(a+b+c)/3);


    return 0;

}

