#include <stdio.h>

int main()
{
    int a = 0, b = 0, c = 0, n, i = 0;

    while (1)
    {
        if (scanf("%d", &n) != 1)
            break;

        if (n == 0)
            break;

        a = b;
        b = c;
        c = n;

        i++;

        if (i >= 3)
        {
            if (a >= b && a >= c)
            {
                printf("Buyuk: %d\n", a);
            }
            else if (b >= a && b >= c)
            {
                printf("Buyuk: %d\n", b);
            }
            else
            {
                printf("Buyuk: %d\n", c);
            }
        }
    }

    return 0;
}