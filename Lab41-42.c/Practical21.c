#include <stdio.h>
int g = 50;

void show()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main()
{
    register int r = 10;
    extern int g;

    printf("register = %d\n", r);
    printf("extern = %d\n", g);
    show();
    show();
    show();
    return 0;
}
