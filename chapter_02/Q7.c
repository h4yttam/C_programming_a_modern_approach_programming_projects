#include <stdio.h>
int main(){
    int x;
    printf("Enter a dollar amount :");
    scanf("%d",&x);
    int x20=x/20;
    x -= x20 * 20 ;
    int x10= (x)/10;
    x -= x10*10 ;
    int x5= ( x )/5; 
    x -= x5*5;
    int x1= (x )/1;
    printf("20$ bills : %d\n",x20);
    printf("10$ bills : %d\n",x10);
    printf("5$ bills : %d\n",x5);
    printf("1$ bills : %d\n",x1);
    return 0;
}