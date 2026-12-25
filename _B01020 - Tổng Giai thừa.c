// B01020 - Tổng Giai thừa
#include <stdio.h>

int main() {
    int gt[10] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};

    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        int m = n, tong = 0;
        while (m > 0) {
            tong += gt[m % 10];
            m /= 10;
        }

        printf(tong == n ? "Yes\n" : "No\n");
    }
    return 0;
}