#include <stdio.h>

int main(void)
{
    long long  d;
    int  i0,i1, i6, i2, i3, i4, i5, j1, j2, j3, j4, j5,
        first_sum, second_sum, total;

    printf("Enter the first 12 digits of a EAN: ");
    scanf("%lld", &d);
    j5 = d%10; d /= 10;
    j4 = d%10; d/= 10;
    j3 = d%10; d /= 10;
    j2 = d%10; d /= 10;
    j1 = d%10; d /= 10;
    i6 = d%10; d /= 10;
    i5 = d%10; d /= 10;
    i4 = d%10; d /= 10;    
    i3 = d%10; d /= 10;
    i2 = d%10; d /= 10;
    i1 = d%10; d /= 10;
    i0 = d%10; 

    second_sum = i2 + i4 + i6 + j2 + j4 + i0;
    first_sum = i1 + i3 + i5 + j1 + j3+ j5;
    total = 3 * first_sum + second_sum;

    printf("Check digit: %d\n", 9 - ((total - 1) % 10));

    return 0;
}



/* Digit:   3   0   1  3  8  0  0   1  5  1  7  3    
Variable:   i0  i1  i2 i3 i4 i5 i6  j1 j2 j3 j4 j5 */ 