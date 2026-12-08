#include <stdio.h>

int fact(int n)
{
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int prime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i < n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    int n, x, y;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", fact(n));

    if (prime(n))
        printf("Prime\n");
    else
        printf("Not prime\n");

    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d", x, y);
    return 0;
}
