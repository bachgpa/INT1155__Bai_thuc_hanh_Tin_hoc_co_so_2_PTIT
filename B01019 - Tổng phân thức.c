// B01019 - Tổng phân thức
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        double s = 0;
        for (int i = (n % 2 == 0) ? 2 : 1; i <= n; i += 2)
            s += 1.0 / i;

        printf("%.6f\n", s);
    }
    return 0;
}