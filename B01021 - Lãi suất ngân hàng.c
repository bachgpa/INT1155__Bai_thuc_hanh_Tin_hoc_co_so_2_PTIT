// B01021 - Lãi suất ngân hàng
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        double n, x, m;
        scanf("%lf %lf %lf", &n, &x, &m);

        int nam = 0;
        while (n < m) {
            n += n * x / 100;
            nam++;
        }

        printf("%d\n", nam);
    }
    return 0;
}