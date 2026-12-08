
#include <stdio.h>

int main()
{
    int num, original, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    for (; num > 0; num = num / 10)
    {
        rem = num % 10;
        sum = sum + rem * rem * rem;
    }

    if (sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}
