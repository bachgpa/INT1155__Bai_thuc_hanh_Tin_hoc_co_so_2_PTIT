// B04017_Tổng_các_chữ_số
#include <stdio.h>

char s[100005];

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        scanf("%100000s", s);

        int dem[26] = {0};
        int tong = 0;

        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] >= 'A' && s[i] <= 'Z')
                dem[s[i] - 'A']++;
            else
                tong += s[i] - '0';
        }

        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < dem[i]; j++)
                putchar('A' + i);
        }
        printf("%d\n", tong);
    }
    return 0;
}