#include <stdio.h>
#include <string.h>
int main()
{
    char a[50], b[50], t;
    int ch, i, n;

    do
    {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter string: ");
                scanf("%s", a);
                printf("Length = %d", strlen(a));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", a, b);
                strcat(a, b);
                printf("Result = %s", a);
                break;
            case 3:
                printf("Enter string: ");
                scanf("%s", a);
                strcpy(b, a);
                printf("Copied = %s", b);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", a, b);
                if (strcmp(a, b) == 0)
                    printf("Equal");
                else
                    printf("Not equal");
                break;
            case 5:
                printf("Enter string: ");
                scanf("%s", a);
                n = strlen(a);
                for (i = 0; i < n / 2; i++)
                {
                    t = a[i];
                    a[i] = a[n - 1 - i];
                    a[n - 1 - i] = t;
                }
                printf("Reverse = %s", a);
                break;
        }
    } while (ch != 6);
    return 0;
}
