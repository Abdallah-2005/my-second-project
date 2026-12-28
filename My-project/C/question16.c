#include <stdio.h>
int main()
{
    int d[10], n, a, c = 0;
    while (c < 10)
    {
        scanf("%d", &n);
        a = 0;
        for (int i = 0; i < c; i++)
        {
            if (d[i] == n)
            {
                a = 1;
                break;
            }
        }
        if (a == 0)
        {
            d[c] = n;
            c++;
        }
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d", d[i]);
    }
    return 0;
}