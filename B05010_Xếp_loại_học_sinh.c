// B05010_Xếp_loại_học_sinh
#include <stdio.h>
#include <stdlib.h>

struct HocSinh {
    int stt;
    char ten[55];
    int tb;   // điểm trung bình nhân 10 (vd: 7.3 -> 73)
};

const char *xepLoai(int tb) {
    if (tb >= 90) return "XUAT SAC";
    if (tb >= 80) return "GIOI";
    if (tb >= 70) return "KHA";
    if (tb >= 50) return "TB";
    return "YEU";
}

int soSanh(const void *x, const void *y) {
    const struct HocSinh *a = x;
    const struct HocSinh *b = y;

    if (a->tb != b->tb)
        return b->tb - a->tb;
    return a->stt - b->stt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct HocSinh ds[55];

    for (int i = 0; i < n; i++) {
        ds[i].stt = i + 1;
        scanf(" %50[^\r\n]", ds[i].ten);

        int tong = 0;
        for (int j = 0; j < 10; j++) {
            double d;
            scanf("%lf", &d);

            int d10 = (int)(d * 10 + 0.5);
            tong += (j < 2) ? 2 * d10 : d10;   // Toán, Tiếng Việt hệ số 2
        }

        // Tổng hệ số là 12, cộng 6 để làm tròn
        ds[i].tb = (tong + 6) / 12;
    }

    qsort(ds, n, sizeof(struct HocSinh), soSanh);

    for (int i = 0; i < n; i++)
        printf("HS%02d %s %d.%d %s\n", ds[i].stt, ds[i].ten,
               ds[i].tb / 10, ds[i].tb % 10, xepLoai(ds[i].tb));

    return 0;
}