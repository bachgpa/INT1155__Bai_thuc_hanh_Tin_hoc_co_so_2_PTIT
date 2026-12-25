// B01022 - Số xen kẽ
#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);
        int len = strlen(s);

        int ok = (s[0] != s[1]);
        for (int i = 2; i < len && ok; i++) {
            if (s[i] != s[i - 2]) ok = 0;
        }

        printf(ok ? "YES\n" : "NO\n");
    }
    return 0;
}