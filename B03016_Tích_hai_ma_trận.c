// B03016_Tích_hai_ma_trận
#include <stdio.h>

int main() {
    int n, m, p;
    int a[55][55], b[55][55];
    scanf("%d %d %d", &n, &m, &p);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < m; i++)
        for (int j = 0; j < p; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            int tong = 0;
            for (int k = 0; k < m; k++)
                tong += a[i][k] * b[k][j];
            printf("%d ", tong);
        }
        printf("\n");
    }
    return 0;
}