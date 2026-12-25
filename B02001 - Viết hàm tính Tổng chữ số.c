// B01021 - Viết hàm tính Tổng chữ số
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n, tong = 0;
        scanf("%d", &n);

        while (n > 0) {
            tong += n % 10;
            n /= 10;
        }

        printf(tong % 10 == 0 ? "YES\n" : "NO\n");
    }
    return 0;
}