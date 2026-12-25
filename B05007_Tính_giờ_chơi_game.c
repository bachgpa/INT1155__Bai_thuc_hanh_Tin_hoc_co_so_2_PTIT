// B05007_Tính_giờ_chơi_game
#include <stdio.h>
#include <stdlib.h>

struct GameThu {
    int stt;
    char ma[15];
    char ten[105];
    int thoiGian;   // tính bằng phút
};

int soSanh(const void *x, const void *y) {
    const struct GameThu *a = x;
    const struct GameThu *b = y;

    if (a->thoiGian != b->thoiGian)
        return b->thoiGian - a->thoiGian;
    return a->stt - b->stt;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct GameThu ds[25];

    for (int i = 0; i < n; i++) {
        int h1, m1, h2, m2;

        ds[i].stt = i;
        scanf("%10s", ds[i].ma);
        scanf(" %100[^\r\n]", ds[i].ten);
        scanf("%d:%d", &h1, &m1);
        scanf("%d:%d", &h2, &m2);

        ds[i].thoiGian = (h2 * 60 + m2) - (h1 * 60 + m1);
    }

    qsort(ds, n, sizeof(struct GameThu), soSanh);

    for (int i = 0; i < n; i++)
        printf("%s  %s %d gio %d phut\n", ds[i].ma, ds[i].ten,
               ds[i].thoiGian / 60, ds[i].thoiGian % 60);

    return 0;
}