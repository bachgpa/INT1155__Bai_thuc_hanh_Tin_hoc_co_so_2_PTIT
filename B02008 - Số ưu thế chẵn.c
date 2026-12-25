// B02008 - Số ưu thế chẵn
#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);
        int len = strlen(s);

        int chan = 0, le = 0;
        for (int i = 0; i < len; i++) {
            if ((s[i] - '0') % 2 == 0)
                chan++;
            else
                le++;
        }

        int soChan = (s[len - 1] - '0') % 2 == 0;
        printf(soChan && chan > le ? "YES\n" : "NO\n");
    }
    return 0;
}