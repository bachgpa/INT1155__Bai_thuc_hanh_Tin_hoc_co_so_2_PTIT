// B02007 - Tam giác Pascal
#include <stdio.h>

int toHop(int n, int k) {
    if (k == 0 || k == n) return 1;
    return toHop(n - 1, k - 1) + toHop(n - 1, k);
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int k = 0; k <= i; k++) {
            if (k > 0) printf(" ");
            printf("%d", toHop(i, k));
        }
        printf("\n");
    }
    return 0;
}