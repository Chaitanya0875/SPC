#include <stdio.h>
int main (){

int arr1[a,b],arr2[b,c],arr3[a,c];
int i,j,k;

scanf("%d %d %d",&a,&b,&c);

for(i=0;i<a;i++)
{
    for(j=0;j<b;j++)
    {   
        scanf("%d",&arr1[i][j]);
    }
}

for(i=0;i<b;i++)
{
    for(j=0;j<c;j++)
    {
        scanf("%d",&arr2[i][j]);
    }
}


for(i=0;i<a;i++)
{
    for(j=0;j<c;j++)
    {
        arr3[i][j]=0;
        for(k=0;k<b;k++)
        {
            arr3[i][j]+=arr1[i][k]*arr2[k][j];
        }
    }

} 
















    return 0;
}