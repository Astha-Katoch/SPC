
#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\nRelational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\nLogical Operations:\n");
    printf("AND = %d\n", a > 5 && b < 10);
    printf("OR = %d\n", a < 5 || b < 10);
    printf("NOT = %d\n", !(a > b));

    // Assignment operators
    printf("\nAssignment Operations:\n");
    a += 5;
    printf("a += 5 = %d\n", a);

    a -= 3;
    printf("a -= 3 = %d\n", a);

    // Increment and decrement
    printf("\nIncrement/Decrement:\n");
    a++;
    printf("Increment = %d\n", a);

    a--;
    printf("Decrement = %d\n", a);

    // Bitwise operators
    printf("\nBitwise Operations:\n");
    printf("AND = %d\n", 10 & 5);
    printf("OR = %d\n", 10 | 5);
    printf("XOR = %d\n", 10 ^ 5);
    printf("Left Shift = %d\n", 10 << 1);
    printf("Right Shift = %d\n", 10 >> 1);

    return 0;
}
