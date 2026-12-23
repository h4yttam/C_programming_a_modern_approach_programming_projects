#include <stdio.h>
int main(void){
    int min , hrs ;
    printf("Enter a 24-hour time (XX:XX): ");
    scanf("%2d:%2d",&hrs,&min);
    if (min < 0 || min > 59 || hrs < 0 || hrs > 23)
        printf("Please enter a valid 24hour time !\n");
    else { 
        if (hrs>0 && hrs<12)
            printf("Equivalent 12-hour time : %.2d:%.2d AM\n" ,hrs, min);
        else if (hrs == 0){
            hrs += 12;
            printf("Equivalent 12-hour time : %.2d:%.2d AM\n",hrs,min);
        }
        else if (hrs == 12){
            printf("Equivalent 12-hour time : %.2d:%.2d PM\n",hrs,min);
        }
        else if(hrs > 12)
        {
            hrs -= 12;
            printf("Equivalent 12-hour time : %.2d:%.2d PM\n",hrs,min);
        }


    }


return 0;
}