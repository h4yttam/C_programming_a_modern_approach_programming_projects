#include <stdio.h>

int main( void ){
     int m,d,y,number;
     float price ;
     printf("Enter item number:");
     scanf("%d",&number);
     printf("Enter unit price:");
     scanf("%f",&price);
     printf("Enter purchase date (mm/dd/yyyy):");
     scanf("%d/%d/%d", &m,&d,&y);
    printf("Item\t Unit\t\t Purchase\n\t Price \t\t Date"
        "\n%d \t $%7.2f \t %d/%d/%d \n", number , price , m , d , y);

    return 0;
}