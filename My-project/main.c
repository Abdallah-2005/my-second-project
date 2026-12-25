#include <stdio.h>

int kontrol(int a)
{
    if (a > 0)
    {
        return 1;
    }
    else if (a < 0)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int a;
    printf(" sayi : \n");
    scanf("%d", &a);

    int sonuc;

    sonuc = kontrol(a);
    if (sonuc == 1)
    {
        printf("Pozitif");
    }
    else if (sonuc == -1)
    {
        printf("Negatif");
    }
    else
    {
        printf("sifir");
    }

    return 0;
}