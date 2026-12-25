// BAITAP001_Các_phép_toán_cơ_bản
#include <stdio.h>

int main() {
    int x, y;
    if (scanf("%d %d", &x, &y) != 2) return 0;

    double thuong = (x == 0) ? 0.0 : (double)x / y;

    printf("%d %d %d %d %.2f\n", x + y, x - y, x / y, x % y, thuong);
    return 0;
}