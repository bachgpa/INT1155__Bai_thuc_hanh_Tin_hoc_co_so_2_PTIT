// B04003_Số_chia_hết_cho_3
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[505];
        scanf("%500s", s);

        int tong = 0;
        for (int i = 0; s[i] != '\0'; i++)
            tong += s[i] - '0';

        printf(tong % 3 == 0 ? "YES\n" : "NO\n");
    }
    return 0;
}