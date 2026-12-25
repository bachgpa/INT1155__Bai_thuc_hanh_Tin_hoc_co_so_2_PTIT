// B05009_Sắp_xếp_thời_gian
#include <stdio.h>
#include <stdlib.h>

struct ThoiGian {
    int gio, phut, giay;
};

int soSanh(const void *x, const void *y) {
    const struct ThoiGian *a = x;
    const struct ThoiGian *b = y;

    if (a->gio != b->gio) return a->gio - b->gio;
    if (a->phut != b->phut) return a->phut - b->phut;
    return a->giay - b->giay;
}

struct ThoiGian ds[5005];

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++)
        scanf("%d %d %d", &ds[i].gio, &ds[i].phut, &ds[i].giay);

    qsort(ds, n, sizeof(struct ThoiGian), soSanh);

    for (int i = 0; i < n; i++)
        printf("%d %d %d\n", ds[i].gio, ds[i].phut, ds[i].giay);

    return 0;
}