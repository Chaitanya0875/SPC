#include <stdio.h>
int main(){
char pname[100];
int pquantity;
int pprice;

printf("What do you want to buy:");
scanf("%[^\n]s",&pname);

printf("How many?:");
scanf("%d",&pquantity);

printf("Enter the price of one:");
scanf("%d",&pprice);

printf("The price of %d %s is %d",pquantity,pname,(pprice*pquantity));

    return 0;
    
}
