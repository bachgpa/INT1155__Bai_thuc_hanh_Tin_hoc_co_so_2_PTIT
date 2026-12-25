// B01007 - Ước số chung lớn nhất

#include <stdio.h>

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d\n", ucln(a, b));
    }
    return 0;
}