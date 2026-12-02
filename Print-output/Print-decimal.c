 #include <stdio.h>
int main(){

    int productweight;
    float productprice;

    printf("Enter the weight of vegetable(gm):");
    scanf("%d",&productweight);

    printf("Enter the price of vegetable per gm:");
    scanf("%f",&productprice);

    printf(" The price of %d gm vegetable is %.2f",productweight,productprice);
    return 0;
}

