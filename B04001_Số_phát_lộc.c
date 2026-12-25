// B04001_Số_phát_lộc
#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[505];
        scanf("%500s", s);
        int len = strlen(s);

        if (len >= 2 && s[len - 2] == '8' && s[len - 1] == '6')
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}