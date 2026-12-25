// B05001_Sắp_xếp_mặt_hàng_theo_lợi_nhuận
#include <stdio.h>
#include <stdlib.h>

struct MatHang {
    int ma;
    char ten[205];
    char nhom[205];
    double giaMua, giaBan, loiNhuan;
};

int soSanh(const void *x, const void *y) {
    const struct MatHang *a = x;
    const struct MatHang *b = y;

    if (a->loiNhuan > b->loiNhuan) return -1;
    if (a->loiNhuan < b->loiNhuan) return 1;
    return a->ma - b->ma;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct MatHang *ds = malloc(n * sizeof(struct MatHang));
    if (ds == NULL) return 0;

    for (int i = 0; i < n; i++) {
        ds[i].ma = i + 1;
        scanf(" %200[^\r\n]", ds[i].ten);
        scanf(" %200[^\r\n]", ds[i].nhom);
        scanf("%lf %lf", &ds[i].giaMua, &ds[i].giaBan);
        ds[i].loiNhuan = ds[i].giaBan - ds[i].giaMua;
    }

    qsort(ds, n, sizeof(struct MatHang), soSanh);

    for (int i = 0; i < n; i++)
        printf("%d %s %s %.2f\n", ds[i].ma, ds[i].ten, ds[i].nhom, ds[i].loiNhuan);

    free(ds);
    return 0;
}