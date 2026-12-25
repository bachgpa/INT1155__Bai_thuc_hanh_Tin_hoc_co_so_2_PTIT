// B05003_Sắp_xếp_thí_sinh_theo_tổng_điểm
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct ThiSinh {
    int ma;
    char ten[205];
    char ngaySinh[30];
    double tong;
};

int soSanh(const void *x, const void *y) {
    const struct ThiSinh *a = x;
    const struct ThiSinh *b = y;

    if (fabs(a->tong - b->tong) > 1e-6)
        return a->tong > b->tong ? -1 : 1;
    return a->ma - b->ma;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct ThiSinh *ds = malloc(n * sizeof(struct ThiSinh));
    if (ds == NULL) return 0;

    for (int i = 0; i < n; i++) {
        double d1, d2, d3;

        ds[i].ma = i + 1;
        scanf(" %200[^\r\n]", ds[i].ten);
        scanf("%20s", ds[i].ngaySinh);
        scanf("%lf %lf %lf", &d1, &d2, &d3);
        ds[i].tong = d1 + d2 + d3;
    }

    qsort(ds, n, sizeof(struct ThiSinh), soSanh);

    for (int i = 0; i < n; i++)
        printf("%d %s %s %.1f\n", ds[i].ma, ds[i].ten, ds[i].ngaySinh, ds[i].tong);

    free(ds);
    return 0;
}