// B01024 - Phân tích thừa số nguyên tố mở rộng
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf("1");

        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                int mu = 0;
                while (n % i == 0) {
                    n /= i;
                    mu++;
                }
                printf(" * %d^%d", i, mu);
            }
        }
        if (n > 1) printf(" * %d^1", n);
        printf("\n");
    }
    return 0;
}