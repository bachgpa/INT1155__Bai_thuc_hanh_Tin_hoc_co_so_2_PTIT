// B05006_bảng_điểm_thành_phần
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct SinhVien {
    char ma[20];
    char ten[55];
    char lop[20];
    double d1, d2, d3;
};

int soSanh(const void *x, const void *y) {
    const struct SinhVien *a = x;
    const struct SinhVien *b = y;

    return strcmp(a->ten, b->ten);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct SinhVien ds[105];

    for (int i = 0; i < n; i++) {
        scanf("%15s", ds[i].ma);
        scanf(" %50[^\r\n]", ds[i].ten);
        scanf("%15s", ds[i].lop);
        scanf("%lf %lf %lf", &ds[i].d1, &ds[i].d2, &ds[i].d3);
    }

    qsort(ds, n, sizeof(struct SinhVien), soSanh);

    for (int i = 0; i < n; i++)
        printf("%d %s %s %s %.1f %.1f %.1f\n", i + 1, ds[i].ma, ds[i].ten,
               ds[i].lop, ds[i].d1, ds[i].d2, ds[i].d3);

    return 0;
}