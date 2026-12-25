// B04014_Mã_hóa_xâu_ký_tự
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[1005];
        scanf("%1000s", s);

        int dem = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] == s[i + 1]) {
                dem++;
            } else {
                printf("%d%c", dem, s[i]);
                dem = 1;
            }
        }
        printf("\n");
    }
    return 0;
}