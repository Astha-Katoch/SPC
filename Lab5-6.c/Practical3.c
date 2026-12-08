#include <stdio.h>

#define PI 3.14159          // Defining a constant using macro
#define RADIUS 5            
#define AREA(r) (PI * (r) * (r))
#define SQUARE(x) ((x) * (x))

int main(void)
{
    
    printf("PI = %.5f\n", PI);
    printf("Area of circle = %.2f\n", AREA(RADIUS));
    printf("Square of 6 = %d\n", SQUARE(6));
   
    return 0;
}
