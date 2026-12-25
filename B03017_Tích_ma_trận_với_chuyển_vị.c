// B03017_Tích_ma_trận_với_chuyển_vị
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    for (int test = 1; test <= t; test++) {
        int n, m;
        scanf("%d %d", &n, &m);

        long long a[n][m];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                scanf("%lld", &a[i][j]);

        printf("Test %d:\n", test);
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
    }
    return 0;
}