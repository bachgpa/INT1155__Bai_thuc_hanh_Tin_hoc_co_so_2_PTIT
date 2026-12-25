// B04004_Số_tam_phân
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[105];
        scanf("%100s", s);

        int ok = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] != '0' && s[i] != '1' && s[i] != '2') {
                ok = 0;
                break;
            }
        }

        printf(ok ? "YES\n" : "NO\n");
    }
    return 0;
}