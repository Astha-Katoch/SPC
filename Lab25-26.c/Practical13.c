#include <stdio.h>
int main()
{
    int n, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
        count++;
    }
    printf("Digits = %d\n", count);
    printf("Reverse = %d", rev);
    return 0;
}
