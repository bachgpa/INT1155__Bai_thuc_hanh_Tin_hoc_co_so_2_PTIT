// B02019 - thuận nghịch 1 phần 2

#include <stdio.h>

int thuanNghich(int n) {
    long long dao = 0;
    int m = n;
    while (m > 0) {
        dao = dao * 10 + m % 10;
        m /= 10;
    }
    return dao == n;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf(thuanNghich(a) != thuanNghich(b) ? "YES\n" : "NO\n");
    return 0;
}