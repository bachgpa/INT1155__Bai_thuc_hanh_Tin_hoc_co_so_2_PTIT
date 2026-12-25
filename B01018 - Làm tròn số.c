// B01018 - Làm tròn số
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n;
        scanf("%lld", &n);

        for (long long p = 10; n > p; p *= 10)
            n = (n + p / 2) / p * p;

        printf("%lld\n", n);
    }
    return 0;
}