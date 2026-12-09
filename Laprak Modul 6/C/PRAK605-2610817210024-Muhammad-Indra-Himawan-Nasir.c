#include <stdio.h>

int main() {
    int n, A[50][50], B[50][50];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &A[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int jumlah = 0;
            for (int k = 0; k < n; k++)
                jumlah += A[i][k] * B[k][j];
            if (j > 0) printf(" ");
            printf("%d", jumlah);
        }
        printf("\n");
    }
    return 0;
}
