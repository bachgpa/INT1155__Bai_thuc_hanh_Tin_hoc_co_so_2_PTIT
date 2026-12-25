// B02014 - nguyên tố cùng nhau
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
    int l, r;
    scanf("%d %d", &l, &r);

    for (int a = l; a <= r; a++) {
        for (int b = a + 1; b <= r; b++) {
            if (ucln(a, b) != 1) continue;

            for (int c = b + 1; c <= r; c++) {
                if (ucln(a, c) == 1 && ucln(b, c) == 1)
                    printf("(%d, %d, %d)\n", a, b, c);
            }
        }
    }
    return 0;
}