// B02025_Số_đặc_biệt
#include <stdio.h>

#define MOD 1000000007LL

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n, k;
        scanf("%lld %lld", &n, &k);

        long long kq = 0, luyThua = 1;
        while (k > 0) {
            if (k & 1) kq = (kq + luyThua) % MOD;
            luyThua = (luyThua * (n % MOD)) % MOD;
            k >>= 1;
        }

        printf("%lld\n", kq);
    }
    return 0;
}