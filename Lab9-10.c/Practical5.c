
#include <stdio.h>

int num = 100;  // Global variable

int main()
{
    int age = 18;
    float marks = 90.5;
    char grade = 'A';

    const int DAYS = 7;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Days = %d\n", DAYS);
    printf("Global Number = %d\n", num);

    return 0;
}
