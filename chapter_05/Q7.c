#include <stdio.h>
int main (void){

    int n1 , n2 , n3 , n4 , l , s ,l2 ,s2;

    printf("Enter four integers : ");
    scanf("%d %d %d %d",&n1,&n2,&n3,&n4);

    n1 > n2 ? (l=n1 , s = n2):  (l=n2 , s = n1) ;
    n3 > n4 ? (l2=n3 , s2 = n4):  (l2=n4 , s2 = n3) ;

    if ( l > l2) 
        printf("Largest: %d\n",l);
    else    
        printf("Largest: %d\n",l2);
    if (s < s2)
        printf("Smallest: %d\n",s);
    else 
        printf("Smallest: %d\n",s2);

    return 0;
}










