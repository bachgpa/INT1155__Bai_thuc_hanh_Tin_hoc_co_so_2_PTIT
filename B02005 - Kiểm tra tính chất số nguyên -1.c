// B02005 - Kiểm tra tính chất số nguyên -1

#include <stdio.h>

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int laFibonacci(int n) {
    int a = 0, b = 1;
    while (a < n) {
        int c = a + b;
        a = b;
        b = c;
    }
    return a == n;
}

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

    if (a > b) {
        int tam = a;
        a = b;
        b = tam;
    }

    for (int i = a; i <= b; i++) {
        if (laNguyenTo(i) && laFibonacci(tongChuSo(i)))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}