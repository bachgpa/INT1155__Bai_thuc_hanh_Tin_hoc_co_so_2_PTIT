// B01014 - Đếm số nguyên tố trong chuỗi
#include <stdio.h>

int main() {
    char s[30];
    scanf("%29s", s);

    int dem[10] = {0};
    int thuTu[10];
    int soLuong = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int d = s[i] - '0';
        if (d == 2 || d == 3 || d == 5 || d == 7) {
            if (dem[d] == 0) thuTu[soLuong++] = d;
            dem[d]++;
        }
    }

    for (int i = 0; i < soLuong; i++)
        printf("%d %d\n", thuTu[i], dem[thuTu[i]]);

    return 0;
}