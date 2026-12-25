// B05002_Tìm_thủ_khoa
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct ThiSinh {
    int ma;
    char ten[205];
    char ngaySinh[30];
    double tong;
};

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct ThiSinh *ds = malloc(n * sizeof(struct ThiSinh));
    if (ds == NULL) return 0;

    double max = 0;
    for (int i = 0; i < n; i++) {
        double d1, d2, d3;

        ds[i].ma = i + 1;
        scanf(" %200[^\r\n]", ds[i].ten);
        scanf("%20s", ds[i].ngaySinh);
        scanf("%lf %lf %lf", &d1, &d2, &d3);

        ds[i].tong = d1 + d2 + d3;
        if (ds[i].tong > max) max = ds[i].tong;
    }

    for (int i = 0; i < n; i++) {
        if (fabs(ds[i].tong - max) < 1e-6)
            printf("%d %s %s %.1f\n", ds[i].ma, ds[i].ten, ds[i].ngaySinh, ds[i].tong);
    }

    free(ds);
    return 0;
}