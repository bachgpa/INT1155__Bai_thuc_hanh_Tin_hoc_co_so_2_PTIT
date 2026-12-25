// B05005_Hóa_đơn_tiền_nước
#include <stdio.h>
#include <stdlib.h>

struct KhachHang {
    int stt;
    char ten[55];
    int tien;
};

int tinhTien(int soNuoc) {
    int tien, phuPhi;

    if (soNuoc <= 50) {
        tien = soNuoc * 100;
        phuPhi = 2;
    } else if (soNuoc <= 100) {
        tien = 50 * 100 + (soNuoc - 50) * 150;
        phuPhi = 3;
    } else {
        tien = 50 * 100 + 50 * 150 + (soNuoc - 100) * 200;
        phuPhi = 5;
    }

    // Cộng 50 để làm tròn đến số nguyên gần nhất
    return (tien * (100 + phuPhi) + 50) / 100;
}

int soSanh(const void *x, const void *y) {
    const struct KhachHang *a = x;
    const struct KhachHang *b = y;

    if (a->tien != b->tien)
        return b->tien - a->tien;
    return a->stt - b->stt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct KhachHang ds[25];

    for (int i = 0; i < n; i++) {
        int cu, moi;

        ds[i].stt = i + 1;
        scanf(" %50[^\r\n]", ds[i].ten);
        scanf("%d %d", &cu, &moi);
        ds[i].tien = tinhTien(moi - cu);
    }

    qsort(ds, n, sizeof(struct KhachHang), soSanh);

    for (int i = 0; i < n; i++)
        printf("KH%02d %s %d\n", ds[i].stt, ds[i].ten, ds[i].tien);

    return 0;
}