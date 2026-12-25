// B01003 - Cộng trừ nhân chia
#include <stdio.h>

int main() {
    long long a, b;
    scanf("%lld %lld", &a, &b);

    printf("%lld\n", a + b);
    printf("%lld\n", a - b);
    printf("%lld\n", a * b);
    printf("%lld\n", a / b);
    printf("%lld\n", a % b);
    printf("%.2f\n", (double)a / b);
    return 0;
}