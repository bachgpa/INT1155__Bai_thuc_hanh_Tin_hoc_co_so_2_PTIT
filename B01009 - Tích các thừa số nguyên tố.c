// B01009 - Tích các thừa số nguyên tố
#include <stdio.h>

int tichThuaSo(int n) {
    int kq = 1;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            kq *= i;
            while (n % i == 0) n /= i;
        }
    }
    if (n > 1) kq *= n;
    return kq;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf("%d\n", tichThuaSo(n));
    }
    return 0;
}