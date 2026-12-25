// B01013 - Số không giảm
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);

        int ok = 1;
        for (int i = 1; s[i] != '\0'; i++) {
            if (s[i] < s[i - 1]) {
                ok = 0;
                break;
            }
        }
        printf(ok ? "YES\n" : "NO\n");
    }
    return 0;
}