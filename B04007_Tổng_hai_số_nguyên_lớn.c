// B04007_Tổng_hai_số_nguyên_lớn
#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char a[505], b[505];
        char kq[510];
        scanf("%500s %500s", a, b);

        int i = strlen(a) - 1;
        int j = strlen(b) - 1;
        int k = 0, nho = 0;

        while (i >= 0 || j >= 0 || nho > 0) {
            int tong = nho;
            if (i >= 0) tong += a[i--] - '0';
            if (j >= 0) tong += b[j--] - '0';

            kq[k++] = tong % 10 + '0';
            nho = tong / 10;
        }

        while (k > 0)
            putchar(kq[--k]);
        printf("\n");
    }
    return 0;
}