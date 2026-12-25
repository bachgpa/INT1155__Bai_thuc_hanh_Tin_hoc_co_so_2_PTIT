// B04019_Tính_tổng_chữ_số
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[205];
        scanf("%200s", s);

        int daIn = 0, tong = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                tong += s[i] - '0';

                // Bỏ các số 0 ở đầu
                if (s[i] != '0' || daIn) {
                    putchar(s[i]);
                    daIn = 1;
                }
            }
        }

        if (!daIn) putchar('0');
        printf(" %d\n", tong);
    }
    return 0;
}