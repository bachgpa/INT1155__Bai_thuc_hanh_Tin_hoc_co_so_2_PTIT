// B02021 - Số nguyên tố cùng nhau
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
    int n, k;
    scanf("%d %d", &n, &k);

    int dau = 1;
    for (int i = 1; i < k; i++) dau *= 10;

    int dem = 0;
    for (int i = dau; i < dau * 10; i++) {
        if (ucln(i, n) == 1) {
            printf("%d", i);
            dem++;
            if (dem % 10 == 0)
                printf("\n");
            else
                printf(" ");
        }
    }
    return 0;
}