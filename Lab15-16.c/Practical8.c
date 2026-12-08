
#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15, max;

    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int num = 10;
    float value = (float)num;
    char ch = 'A';

    printf("Integer to Float = %.2f\n", value);
    printf("Character to Integer = %d\n", (int)ch);
    printf("Float to Integer = %d\n", (int)5.75);

    return 0;
}
