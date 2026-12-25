// B02018 - nguyên tố 1 phần 2
#include <stdio.h>

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf(laNguyenTo(a) != laNguyenTo(b) ? "YES\n" : "NO\n");
    return 0;
}