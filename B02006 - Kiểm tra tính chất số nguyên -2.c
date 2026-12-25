// B02006 - Kiểm tra tính chất số nguyên -2

#include <stdio.h>

int dem(int soChuSo) {
    int nua = (soChuSo + 1) / 2;

    int dau = 1;
    for (int i = 1; i < nua; i++) dau *= 10;

    int kq = 0;
    for (int i = dau; i < dau * 10; i++) {
        int m = i, tong = 0;

        // Số chữ số lẻ: chữ số giữa chỉ tính một lần
        if (soChuSo % 2 != 0) {
            tong += m % 10;
            m /= 10;
        }

        while (m > 0) {
            tong += 2 * (m % 10);
            m /= 10;
        }

        if (tong % 10 == 0) kq++;
    }
    return kq;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf("%d\n", dem(n));
    }
    return 0;
}