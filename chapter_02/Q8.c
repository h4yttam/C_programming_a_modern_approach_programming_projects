#include <stdio.h>
int main (){
    float amount , rate , payment ;
    printf("Enter amount of loan : ");
    scanf("%f", &amount);
    printf("Enter intereset rate :");
    scanf("%f", &rate);
    printf("Enter monthly payment : ");
    scanf ("%f", &payment );
    float monthly_rate = (rate*0.01)/12;
    amount += (amount * monthly_rate) - payment ;
    printf("Balance remaining after first payment : %.2f \n", amount  );
     amount += (amount * monthly_rate) - payment ;
    printf("Balance remaining after second payment : %.2f \n", amount  );
     amount += (amount * monthly_rate) - payment ;
    printf("Balance remaining after third payment : %.2f \n", amount  );
     amount += (amount * monthly_rate) - payment ;



    return 0;
}