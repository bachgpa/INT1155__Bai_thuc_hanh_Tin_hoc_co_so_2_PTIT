// B01017 - Tích các ước số nguyên tố__SAI
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int m = n, tich = 1;
    for (int i = 2; i <= m / i; i++) {
        if (m % i == 0) {
            tich *= i;
            while (m % i == 0) m /= i;
        }
    }
    if (m > 1) tich *= m;

    printf(tich < n ? "YES\n" : "NO\n");
    return 0;
}