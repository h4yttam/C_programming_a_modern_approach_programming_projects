#include <stdio.h>
int main ( void ){
     int GS1, grp , code , item , digit ;
     printf("Enter item number: ");
     scanf("%d-%d-%d-%d-%d",&GS1,&grp,&code,&item,&digit);
     printf("GS1 prefix : %d \n",GS1);
     printf("Group identifier : %d\n", grp);
     printf("Publisher code : %d\n", code);
     printf("Item number : %d\n", item );
     printf("Check digit : %d \n", digit);

    return 0; 
}