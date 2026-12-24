#include <stdio.h>
int main (void){
    float tax , amount ;
    printf("Enter amount of taxable income :$");
    scanf("%f",&amount );

    if (amount >= 0 ){
    if ( amount <= 750.00f){
        tax = 0.01f * amount ;
    }
    else if (amount<= 2250.00f){
        tax = 7.50f + 0.02f * (amount-750.00f) ;
    }
    else if (amount <= 3750.00f){
        tax = 37.50f + 0.03 * (amount-2250.00f) ;
    }
    else if (amount<= 5250.00f){
        tax = 82.50f + 0.04 * (amount-3750.00f) ;
    }
    else if (amount<= 7000.00f){
        tax = 142.50f + 0.05 * (amount-5250.00f) ;
    }
    else 
        tax = 230.00 + 0.06 * (amount-7000.00f);

    printf("The tax due is :$%.2f \n",tax);
}

    else    
        printf("Please enter a valid amount!\n");

return 0;
}

