#include <stdio.h>
int main()
{
    int a = 10, b = 3;

    printf("int = %d bytes\n", sizeof(int));
    printf("float = %d bytes\n", sizeof(float));
    printf("char = %d bytes\n", sizeof(char));
    printf("double = %d bytes\n", sizeof(double));
    printf("long = %d bytes\n", sizeof(long));
    printf("short = %d bytes\n", sizeof(short));

    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    return 0;
}
