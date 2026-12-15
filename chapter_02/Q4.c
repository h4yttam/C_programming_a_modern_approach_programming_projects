#include <stdio.h>
#define TAX 5e-2
int main (){
    float amount;
    printf("Enter an amount: ");
    scanf("%f",&amount);
    printf("With tax added:%.2f", amount *TAX + amount );
    printf("\n");

    return 0;
}