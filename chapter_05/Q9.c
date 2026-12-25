#include <stdio.h>
int main (void){
    int m , d ,y ,m2 , d2 ,y2 ;
    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m ,&d ,&y);
    printf("Enter second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m2 ,&d2 ,&y2);

    if ( y2 > y || y2 < y){
        if ( y > y2 )
            printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n", m2,d2,y2,m,d,y);
        else 
             printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n",m,d,y,m2,d2,y2);
    }
    else if (m > m2 || m < m2){
        if ( m > m2)
            printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n", m2,d2,y2,m,d,y);
        else 
            printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n",m,d,y,m2,d2,y2);
            }
    else if (d > d2 || d < d2 ){
        if (d > d2)
             printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n", m2,d2,y2,m,d,y);
        else 
            printf("%d/%d/%.2d is earlier than %d/%d/%.2d \n",m,d,y,m2,d2,y2);
    }    
    else
            printf("The dates are equal \n");

    return 0;
}