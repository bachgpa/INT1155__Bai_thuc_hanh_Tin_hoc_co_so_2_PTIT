// B01006 - Kiểm tra số nguyên tố
#include <stdio.h>

int laNguyenTo(int n) {
    if (n < 2) return 0;
    if (n < 4) return 1;                    // 2 và 3
    if (n % 2 == 0 || n % 3 == 0) return 0;

    for (int i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return 0;
    }
    return 1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf(laNguyenTo(n) ? "YES\n" : "NO\n");
    }
    return 0;
}