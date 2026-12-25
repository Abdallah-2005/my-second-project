#include <stdio.h>

int main()
{
    int n, a, b, c = 0;

    printf("Bir sayi giriniz: ");
    scanf("%d", &n);

    a = n;

    while (n != 0)
    {
        b = n % 10;
        c = c * 10 + b;
        n = n / 10;
    }
    if (a == c)
    {
        printf("Palindrom sayi");
    }
    else
    {
        printf("Palindrom sayi degil");
    }

    return 0;
}