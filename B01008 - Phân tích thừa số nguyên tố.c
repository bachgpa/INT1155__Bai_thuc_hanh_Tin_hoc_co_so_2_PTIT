// B01008 - Phân tích thừa số nguyên tố
#include <stdio.h>

void phanTich(int n) {
    for (int i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }
    if (n > 1) printf("%d", n);
    printf("\n");
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        phanTich(n);
    }
    return 0;
}