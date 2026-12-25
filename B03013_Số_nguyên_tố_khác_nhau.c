// B03013_Số_nguyên_tố_khác_nhau
#include <stdio.h>

#define MAX 1000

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
        int n, x;
        int coMat[MAX + 1] = {0};
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            coMat[x] = 1;
        }

        for (int i = 2; i <= MAX; i++) {
            if (coMat[i] && laNguyenTo(i))
                printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}