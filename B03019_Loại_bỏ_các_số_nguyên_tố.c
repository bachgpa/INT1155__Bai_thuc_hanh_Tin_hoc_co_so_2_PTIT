// B03019_Loại_bỏ_các_số_nguyên_tố
#include <stdio.h>

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int n, m;
    long long a[55][55];
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%lld", &a[i][j]);
            if (laNguyenTo((int)a[i][j]))
                a[i][j] = 0;
        }
    }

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