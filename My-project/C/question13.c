#include <stdio.h>
int main()
{
    int i, j, k, n;
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++) // عدد المسافات (n-i)
        {
            printf(" ");
        }

        for (k = 1; k <= 2 * i - 1; k++) // عدد النجوم (2*i-1)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
