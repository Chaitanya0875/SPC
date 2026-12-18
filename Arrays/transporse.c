#include <stdio.h>
int main(){

int i,j,r,c;
printf("Enter the number of rows and columns of the matrix: ");
scanf("%d %d",&r,&c);

int matrix[r][c];
printf("Enter the elements of the matrix:\n");
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&matrix[i][j]);
    }
}
printf("The transposed matrix is:\n");
// Print the transposed matrix
for(j=0;j<c;j++){
    for(i=0;i<r;i++){
        printf("%d ",matrix[i][j]);
    }
    printf("\n");
}

    return 0;
}


