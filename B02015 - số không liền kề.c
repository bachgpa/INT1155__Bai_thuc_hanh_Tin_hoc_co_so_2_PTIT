// B02015 - số không liền kề
#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);

        int tong = 0, ok = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            tong += s[i] - '0';
            if (i > 0 && abs(s[i] - s[i - 1]) != 2) ok = 0;
        }

        printf(ok && tong % 10 == 0 ? "YES\n" : "NO\n");
    }
    return 0;
}