#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    
    int n = abs(a - b);
    for (int i = 0; i <= n; i++) {
        if (a <= b) {
            printf("%d %d", a + i, b - i);
        } else {
            printf("%d %d", a - i, b + i);
        }
        
        if (i < n) {
            printf(" - ");
        }
    }
    printf("\n");
}