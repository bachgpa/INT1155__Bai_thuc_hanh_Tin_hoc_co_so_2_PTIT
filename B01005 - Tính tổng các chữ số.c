// B01005 - Tính tổng các chữ số
#include <stdio.h>

int main() {
    int n, tong = 0;
    scanf("%d", &n);

    while (n > 0) {
        tong += n % 10;
        n /= 10;
    }

    printf("%d\n", tong);
    return 0;
}