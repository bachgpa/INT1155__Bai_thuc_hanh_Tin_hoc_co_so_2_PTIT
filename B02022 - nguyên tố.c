// B02022 - nguyên tố
#include <stdio.h>

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        int k = 0;
        for (int i = 1; i < n; i++)
            if (ucln(i, n) == 1) k++;

        printf(laNguyenTo(k) ? "YES\n" : "NO\n");
    }
    return 0;
}