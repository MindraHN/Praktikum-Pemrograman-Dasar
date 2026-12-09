#include <stdio.h>
#include <string.h>

int main() {
    char kode[200], pesan[200], hasil[200];
    int bintang = 0, pagar = 0;

    fgets(kode, 200, stdin);
    fgets(pesan, 200, stdin);
    kode[strcspn(kode, "\r\n")] = 0; 
    pesan[strcspn(pesan, "\r\n")] = 0;

    int p = strlen(kode);
    if (p != (int)strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    for (int i = 0; i < p; i++) {
        if (kode[i] == pesan[i]) {
            if (kode[i] == ' ') {
                hasil[i] = ' ';       // spasi yang sama tidak dihitung
            } else {
                hasil[i] = '*';
                bintang++;
            }
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[p] = 0;

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if (bintang >= pagar) printf("Pesan Asli\n");
    else printf("Pesan Palsu\n");
    return 0;
}
