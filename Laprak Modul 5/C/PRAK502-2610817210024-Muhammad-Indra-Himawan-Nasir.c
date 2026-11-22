#include <stdio.h>
#include <math.h>

int mutlak(int angka);

int hitung(int nilai1, int nilai2) {
    return mutlak(nilai1 - nilai2);
}
int mutlak(int angka) {
    if (angka < 0) {
        return -angka;
    }
    return angka;
}

int main()
{
    int a, c, b, d;
    scanf("%d", &a);
    scanf("%d", &c);
    scanf("%d", &b);
    scanf("%d", &d);

    int hasil = hitung(a, b) + hitung(c, d);
    printf("%d", mutlak(hasil));
    return 0;
}