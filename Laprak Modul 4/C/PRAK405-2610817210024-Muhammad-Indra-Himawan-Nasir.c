#include <stdio.h>

int main() {
    int n, kelipatan;
    scanf("%d %d", &n, &kelipatan);

    int total_keseluruhan = 0;
    for (int i = 1; i <= n; i++) {
        int sub_total = 0;
        for (int j = i; j >= 1; j--) {
            printf("(%d * %d)", j, kelipatan);
            sub_total += j * kelipatan;
            if (j > 1) {
                printf(" + ");
            }
        }
        printf(" = %d\n", sub_total);
        total_keseluruhan += sub_total;
    }
    printf("%d\n", total_keseluruhan);

    return 0;
}