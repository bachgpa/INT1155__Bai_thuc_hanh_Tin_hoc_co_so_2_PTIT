// B03007_Đếm_số_nguyên_tố_trong_dãy
#include <stdio.h>
#include <string.h>

#define MAX 10000

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    for (int test = 1; test <= t; test++) {
        int n, x;
        int dem[MAX + 1];
        memset(dem, 0, sizeof(dem));
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &x);
            dem[x]++;
        }

        printf("Test %d:\n", test);
        for (int i = 2; i <= MAX; i++) {
            if (dem[i] > 0 && laNguyenTo(i))
                printf("%d xuat hien %d lan\n", i, dem[i]);
        }
    }
    return 0;
}