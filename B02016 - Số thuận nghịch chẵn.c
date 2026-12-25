// B02016 - Số thuận nghịch chẵn
#include <stdio.h>

int toanChan(int n) {
    while (n > 0) {
        if ((n % 10) % 2 != 0) return 0;
        n /= 10;
    }
    return 1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        int dau = 1;

        for (int h = 1; h <= 999; h++) {
            if (!toanChan(h)) continue;

            // Ghép h với số đảo của nó
            int so = h, m = h;
            while (m > 0) {
                so = so * 10 + m % 10;
                m /= 10;
            }

            if (so >= n) break;

            if (!dau) printf(" ");
            printf("%d", so);
            dau = 0;
        }
        printf("\n");
    }
    return 0;
}