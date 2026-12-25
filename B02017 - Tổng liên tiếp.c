// B02017 - Tổng liên tiếp
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n;
        scanf("%lld", &n);

        int dem = 0;
        for (long long k = 2; k * (k + 1) / 2 <= n; k++) {
            if ((n - k * (k - 1) / 2) % k == 0) dem++;
        }

        printf("%d\n", dem);
    }
    return 0;
}