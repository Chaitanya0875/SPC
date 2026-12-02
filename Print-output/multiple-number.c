#include <stdio.h>
int main() {
    int num[10];
    int i;  
    for(i=0; i<10; i++) {
        printf("Enter number %d: ", i+1);
        scanf("%d", &num[i]);
    }

for(i=0; i<10; i++) {
        printf("Number %d is: %d\n", i+1, num[i]);
    }
    return 0;


}

