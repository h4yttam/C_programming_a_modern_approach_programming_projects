#include <stdio.h>
int main(void){
    int num;
    printf("Enter a two-digit number: ");
    scanf("%d",&num);
    printf("You entered the number ");
    
    if(num < 0 || num >99 )
        printf("Please enter a positive 2 digit number !\n");

    else {
        if( num /10 == 0 ){
        switch(num%10){
            case 1: printf("One");break;
            case 2: printf("Two");break;
            case 3: printf("Three");break;
            case 4: printf("Four");break;
            case 5: printf("Five");break;
            case 6: printf("Six");break;
            case 7: printf("Seven");break;
            case 8: printf("Eight");break;
            case 9: printf("Nine");break;
            default : printf("Zero");break;
        }
    }
    else if (num/10 == 1) {
        switch(num%10){
            case 1: printf("Eleven");break;
            case 2: printf("Twelve");break;
            case 3: printf("Thirteen");break;
            case 4: printf("Fourteen");break;
            case 5: printf("Fifteen");break;
            case 6: printf("Sixteen");break;
            case 7: printf("Seventeen");break;
            case 8: printf("Eighteen");break;
            case 9: printf("Nineteen");break;
            default : printf("Ten");break;

    }
    }    
    else {
        switch(num/10){
            case 2: printf("Twenty");break;
            case 3: printf("Thirty");break;
            case 4: printf("Forty");break;
            case 5: printf("Fifty");break;
            case 6: printf("Sixty");break;
            case 7: printf("Seventy");break;
            case 8: printf("Eighty");break;
            case 9: printf("Ninety");break;
        }
        switch(num%10){
            case 1: printf("-One");break;
            case 2: printf("-Two");break;
            case 3: printf("-Three");break;
            case 4: printf("-Four");break;
            case 5: printf("-Five");break;
            case 6: printf("-Six");break;
            case 7: printf("-Seven");break;
            case 8: printf("-Eight");break;
            case 9: printf("-Nine");break;
        }

    }
}
    printf("\n");
    return 0;
}
