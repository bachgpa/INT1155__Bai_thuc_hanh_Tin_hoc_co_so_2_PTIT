// B04008_Hiệu_hai_số_Nguyên_lớn
#include <stdio.h>
#include <string.h>

// Bỏ các chữ số 0 thừa ở đầu
char *boSo0(char *s) {
    while (s[0] == '0' && s[1] != '\0') s++;
    return s;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s1[1005], s2[1005], kq[1005];
        scanf("%1000s %1000s", s1, s2);

        char *a = boSo0(s1);
        char *b = boSo0(s2);
        int la = strlen(a), lb = strlen(b);

        // Đảm bảo a là số lớn hơn
        if (la < lb || (la == lb && strcmp(a, b) < 0)) {
            char *tam = a;
            a = b;
            b = tam;
            int l = la;
            la = lb;
            lb = l;
        }

        int muon = 0, k = 0;
        for (int i = la - 1, j = lb - 1; i >= 0; i--, j--) {
            int hieu = (a[i] - '0') - muon;
            if (j >= 0) hieu -= b[j] - '0';

            if (hieu < 0) {
                hieu += 10;
                muon = 1;
            } else {
                muon = 0;
            }
            kq[k++] = hieu + '0';