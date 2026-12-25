// B02013 - Bội chung nhỏ nhất
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n;
        scanf("%lld", &n);

        long long m = 0, x = n;
        while (x > 0) {
            m = m * 10 + x % 10;
            x /= 10;
        }

        long long a = n, b = m;
        while (b != 0) {
            long long r = a % b;
            a = b;
            b = r;
        }

        printf("%lld\n", n / a * m);
    }
    return 0;
}