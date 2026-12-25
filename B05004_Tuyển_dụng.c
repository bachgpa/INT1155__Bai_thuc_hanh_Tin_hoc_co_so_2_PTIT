// B05004_Tuyển_dụng
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct ThiSinh {
    int stt;
    char ten[105];
    double tb;
};

// Đưa điểm bị quên dấu chấm về thang 10 (vd: 78 -> 7.8)
double chuanHoa(double d) {
    while (d > 10) d /= 10;
    return d;
}

const char *xepLoai(double d) {
    if (d < 5) return "TRUOT";
    if (d < 8) return "CAN NHAC";
    if (d <= 9.5) return "DAT";
    return "XUAT SAC";
}

int soSanh(const void *x, const void *y) {
    const struct ThiSinh *a = x;
    const struct ThiSinh *b = y;

    if (fabs(a->tb - b->tb) > 1e-9)
        return a->tb > b->tb ? -1 : 1;
    return a->stt - b->stt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct ThiSinh *ds = malloc(n * sizeof(struct ThiSinh));
    if (ds == NULL) return 0;

    for (int i = 0; i < n; i++) {
        double lt, th;

        ds[i].stt = i + 1;
        scanf(" %100[^\r\n]", ds[i].ten);
        scanf("%lf %lf", &lt, &th);
        ds[i].tb = (chuanHoa(lt) + chuanHoa(th)) / 2;
    }

    qsort(ds, n, sizeof(struct ThiSinh), soSanh);

    for (int i = 0; i < n; i++)
        printf("TS%02d %s %.2f %s\n", ds[i].stt, ds[i].ten, ds[i].tb, xepLoai(ds[i].tb));

    free(ds);
    return 0;
}