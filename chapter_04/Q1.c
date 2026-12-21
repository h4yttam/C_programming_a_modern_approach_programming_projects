#include <stdio.h>

int main(void)
{
   int x,first,second;
   printf("Enter a two digit number :");
   scanf("%d",&x);
   first = x/10;
   second = x%10;
   printf("First digit is : %d\n"
         "Second digit is : %d",first,second );

    return 0;
}