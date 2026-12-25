// B02020 - tổng chữ số bằng nhau
#include <stdio.h>

int tongChuSo(int n) {
    int tong = 0;
    while (n > 0) {
        tong += n % 10;
        n /= 10;
    }
    return tong;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf(tongChuSo(a) == tongChuSo(b) ? "YES\n" : "NO\n");
    return 0;
}