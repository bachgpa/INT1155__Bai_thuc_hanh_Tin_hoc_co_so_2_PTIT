// B05008_Xếp_hạng_đua_xe_đạp
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct CuaRo {
    int stt;
    char ten[55];
    char donVi[25];
    int thoiGian;   // số phút tính từ 6h00
};

// In chữ cái đầu của mỗi từ
void inChuDau(const char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
            putchar(s[i]);
    }
}

int soSanh(const void *x, const void *y) {
    const struct CuaRo *a = x;
    const struct CuaRo *b = y;

    if (a->thoiGian != b->thoiGian)
        return a->thoiGian - b->thoiGian;
    return a->stt - b->stt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct CuaRo *ds = malloc(n * sizeof(struct CuaRo));
    if (ds == NULL) return 0;

    for (int i = 0; i < n; i++) {
        int h, m;

        ds[i].stt = i;
        scanf(" %50[^\r\n]", ds[i].ten);
        scanf(" %20[^\r\n]", ds[i].donVi);
        scanf("%d:%d", &h, &m);
        ds[i].thoiGian = h * 60 + m - 6 * 60;
    }

    qsort(ds, n, sizeof(struct CuaRo), soSanh);

    for (int i = 0; i < n; i++) {
        // Vận tốc = 120 km / (thoiGian / 60) giờ, làm tròn
        int vanToc = (int)(7200.0 / ds[i].thoiGian + 0.5);

        inChuDau(ds[i].donVi);
        inChuDau(ds[i].ten);
        printf(" %s %s %d Km/h\n", ds[i].ten, ds[i].donVi, vanToc);
    }

    free(ds);
    return 0;
}