#include <stdio.h>
int main()
{
    int d[5];
    int i, a;

    for (int i = 0; i < 4; i++)
    {
        scanf("%d", &d[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (d[j] < d[j + 1])
            {
                a = d[j];
                d[j] = d[j + 1];
                d[j + 1] = a;
            }
        }
    }
    printf("%d", d[2]);

    return 0;
}
