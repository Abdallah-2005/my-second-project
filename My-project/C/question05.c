#include <stdio.h>

int main()
{
    int n, a, b, c, d, sonuc;

    printf("Bir sayi giriniz: ");
    scanf("%d", &n);

    a = n % 10;
    b = (n / 10) % 10;
    c = (n / 100) % 10;
    d = n / 1000;

    sonuc = (a + b) * (c + d);
    printf("%d", sonuc);

    return 0;
}
