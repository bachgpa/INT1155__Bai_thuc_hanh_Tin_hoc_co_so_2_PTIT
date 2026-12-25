// B03018_Ma_trận_xoắn_ốc_1
#include <stdio.h>

int main() {
    int n;
    int a[105][105];
    scanf("%d", &n);

    int tren = 0, duoi = n - 1, trai = 0, phai = n - 1;
    int so = 1;

    while (so <= n * n) {
        for (int j = trai; j <= phai; j++) a[tren][j] = so++;
        tren++;

        for (int i = tren; i <= duoi; i++) a[i][phai] = so++;
        phai--;

        for (int j = phai; j >= trai; j--) a[duoi][j] = so++;
        duoi--;

        for (int i = duoi; i >= tren; i--) a[i][trai] = so++;
        trai++;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}