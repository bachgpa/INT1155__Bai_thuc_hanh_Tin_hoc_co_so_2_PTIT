// B04013_Giải_mã_xâu_ký_tự
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[2005];
        scanf("%2000s", s);

        for (int i = 0; s[i] != '\0'; i += 2) {
            int soLan = s[i + 1] - '0';
            for (int j = 0; j < soLan; j++)
                putchar(s[i]);
        }
        printf("\n");
    }
    return 0;
}