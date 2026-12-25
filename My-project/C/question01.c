#include <stdio.h>

int main()
{
    int sayi, a, b, c, ters;

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    a = sayi % 10;
    b = (sayi / 10) % 10;
    c = sayi / 100;

    ters = a * 100 + b * 10 + c;

    printf("Toplam: %d", sayi + ters);

    return 0;
}
