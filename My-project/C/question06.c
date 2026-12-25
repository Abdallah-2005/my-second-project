#include <stdio.h>
int main()
{
    int d[5], i, j, a;
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &d[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (d[j] > d[j + 1])
            {
                a = d[j];
                d[j] = d[j + 1];
                d[j + 1] = a;
            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        printf("%d ", d[i]);
    }

    return 0;
}