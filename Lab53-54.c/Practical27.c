#include <stdio.h>
struct dist
{
    int feet;
    float inch;
};

int main()
{
    struct dist d1, d2, d3;
    printf("Enter feet and inch of first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inch of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    d3.feet = d1.feet + d2.feet;
    d3.inch = d1.inch + d2.inch;

    if (d3.inch >= 12)
    {
        d3.inch = d3.inch - 12;
        d3.feet++;
    }
    printf("Sum = %d feet %.1f inch", d3.feet, d3.inch);
    return 0;
}
