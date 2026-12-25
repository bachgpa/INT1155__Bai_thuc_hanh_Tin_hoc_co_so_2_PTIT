// B01023 - Đếm số nguyên tố cùng nhau
#include <stdio.h>

int phi(int n) {
    int kq = n;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            while (n % i == 0) n /= i;
            kq -= kq / i;
        }
    }
    if (n > 1) kq -= kq / n;
    return kq;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf("%d\n", phi(n));
    }
    return 0;
}