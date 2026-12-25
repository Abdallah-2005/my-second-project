
// son numara ne?
// kaç kere tekrar oldu?

#include <stdio.h>
int main()
{
    int sayi, son, basamak, adet = 0;

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    son = sayi % 10;
    while (sayi != 0)
    {
        basamak = sayi % 10;

        if (basamak == son)
        {
            adet++;
        }
        sayi = sayi / 10;
    }
    printf("son: %d  number : %d", son, adet);

    return 0;
}