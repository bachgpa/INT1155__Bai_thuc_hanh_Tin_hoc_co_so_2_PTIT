// B04018_Số_thuận_nghịch_trong_cơ_số_K
#include <stdio.h>

int thuanNghich(int x, int k) {
    long long dao = 0;
    int m = x;
    while (m > 0) {
        dao = dao * k + m % k;
        m /= k;
    }
    return dao == x;
}

int main() {
    int a, b, m;
    scanf("%d %d %d", &a, &b, &m);

    int dem = 0;
    for (int x = a; x <= b; x++) {
        int ok = 1;

        // Khi k > x thì x chỉ có một chữ số, luôn thuận nghịch
        for (int k = 2; k <= m && k <= x; k++) {
            if (!thuanNghich(x, k)) {
                ok = 0;
                break;
            }
        }

        if (ok) dem++;
    }

    printf("%d\n", dem);
    return 0;
}