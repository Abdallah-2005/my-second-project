#include <stdio.h>
int main()
{
    int d[5], i, j, a = 0;
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &d[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        a = 0;

        for (int j = 0; j < 5; j++)
        {
            if (d[i] == d[j])
            {
                a++;
            }
        }

        printf("%d : %d tekrar\n", d[i], a);
    }

    return 0;
}