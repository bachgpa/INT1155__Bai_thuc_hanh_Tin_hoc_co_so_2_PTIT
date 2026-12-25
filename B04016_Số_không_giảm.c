// B04016_Số_không_giảm
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[505];
        scanf("%500s", s);

        int ok = 1;
        for (int i = 0; s[i] != '\0' && s[i + 1] != '\0'; i++) {
            if (s[i] > s[i + 1]) {
                ok = 0;
                break;
            }
        }

        printf(ok ? "YES\n" : "NO\n");
    }
    return 0;
}