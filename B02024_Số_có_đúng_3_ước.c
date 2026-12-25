// B02024_Số_có_đúng_3_ước
#include <stdio.h>
#include <math.h>

#define MAX 1000000

char hopSo[MAX + 1];   // 0: nguyên tố, 1: hợp số

int main() {
    hopSo[0] = hopSo[1] = 1;
    for (int i = 2; i <= MAX / i; i++) {
        if (!hopSo[i]) {
            for (int j = i * i; j <= MAX; j += i)
                hopSo[j] = 1;
        }
    }

    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n;
        scanf("%lld", &n);

        long long r = (long long)sqrt((double)n);
        printf(r * r == n && !hopSo[r] ? "YES\n" : "NO\n");
    }
    return 0;
}