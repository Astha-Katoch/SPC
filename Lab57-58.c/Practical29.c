#include <stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id and name: ");
        scanf("%d %s", &e[i].id, e[i].name);
        printf("Enter 3 salaries: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\nID Name Salaries\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d %s ", e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            printf("%.0f ", e[i].salary[j]);
        printf("\n");
    }
    return 0;
}
