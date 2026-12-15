#include <stdio.h>
#define FORMULA 4.0f/3.0f
#define Pi 3.14f
int main (){
    float r=10;
    printf("the volume of the sphere is :%.2f", FORMULA * Pi * r * r *r );
    printf("\n");
    
    return 0;
}