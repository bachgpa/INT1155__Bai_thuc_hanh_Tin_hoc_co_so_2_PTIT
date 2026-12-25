// B03020_Loại_bỏ_số_lớn
#include <stdio.h>

int main() {
    int n, m;
    long long a[55][55];
    scanf("%d %d", &n, &m);

    long long tongMT = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%lld", &a[i][j]);
            tongMT += a[i][j];
        }
    }

    long long tb = tongMT / (n * m);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (a[i][j] > tb)
                a[i][j] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long tong = 0;
            for (int k = 0; k < m; k++)
                tong += a[i][k] * a[j][k];

            if (j > 0) printf(" ");
            printf("%lld", tong);
        }
        printf("\n");
    }
    return 0;
}