#include <stdio.h>
int main()
{
    int i, a = 0, b = 1, c, n, sum = 0;

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i = i + 2)
        sum = sum + i;
    printf("Sum of even = %d\n", sum);

    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 6)
            break;
        printf("%d ", i);
    }

    i = 1;
    printf("\n");
    label:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto label;
    return 0;
}
