// B02003 - Ước số chung lớn nhất - bội số chung nhỏ nhất
#include <stdio.h>

int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);

    long long x = a, y = b;
    while (y != 0) {
        long long r = x % y;
        x = y;
        y = r;
    }

    printf("%lld\n", x);
    printf("%lld\n", a / x * b);
    return 0;
}