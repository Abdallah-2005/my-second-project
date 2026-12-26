#include <stdio.h>
int main()
{
    int d[5];
    int i, a;

    printf("Silinecek indeks: ");
    scanf("%d", &a);

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &d[i]);
    }

    for (i = a; i < 4; i++)
    {
        d[i] = d[i + 1];
    }

    for (i = 0; i < 4; i++)
    {
        printf("%d ", d[i]);
    }

    return 0;
}