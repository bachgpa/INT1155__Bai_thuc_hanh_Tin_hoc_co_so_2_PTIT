// B04005_Tích_các_chữ_số
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[505];
        scanf("%500s", s);

        long long tich = 1;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] != '0')
                tich *= s[i] - '0';
        }

        printf("%lld\n", tich);
    }
    return 0;
}