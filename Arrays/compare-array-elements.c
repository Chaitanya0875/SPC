#include <stdio.h>
int main(){

int r,c,i,j,x,y;

printf("Enter the number of rows and columns: ");
scanf("%d %d",&r,&c);

int first[r][c],second[r][c];

printf("Enter the elements of first array: ");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&first[i][j]);
    }
}
printf("Enter the elements of second array: ");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&second[i][j]);
    }
}
printf("Common elements in both arrays are: ");
for(i=0;i<r;i++)
{
    for(j=0;j<c;j++)
    {
        int found = 0;
        int repeat = 0;
        for(x=0;x<r;x++)
        {
            for(y=0;y<c;y++)
            {
                if(first[i][j]==second[x][y])
                {
                    found = 1;
                }
            }
        }
        for(x=0;x<i;x++)
        {
            for(y=0;y<c;y++)
            {
                if(first[i][j]==first[x][y])
                {
                    repeat = 1;
                }
            }
        }
        if(found==1 && repeat==0)
        {
            printf("%d ",first[i][j]);
        }
    }
    printf("=================================================\n");
}
return 0;
}