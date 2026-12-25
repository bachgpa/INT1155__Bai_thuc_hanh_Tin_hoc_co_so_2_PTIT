// B04011_Số_may_mắn
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[205];
        scanf("%200s", s);

        int ok = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] != '4' && s[i] != '7') {
                ok = 0;
                break;
            }
        }

        printf(ok ? "YES\n" : "NO\n");
    }
    return 0;
}