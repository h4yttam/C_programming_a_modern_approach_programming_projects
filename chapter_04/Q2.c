#include <stdio.h>

int main(void)
{
   int x,first,second,third;
   printf("Enter a three digit number :");
   scanf("%d",&x);
   first = x/100;
   second = (x%100)/10;
   third = (x%100)%10;
   printf("The reversal is : %d%d%d\n"
    ,third , second ,first);

    return 0;
}