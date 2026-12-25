// B04009_Chuyển_số_La_Mã_sang_thập_phân
#include <stdio.h>

int giaTri(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
    }
    return 0;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[1005];
        scanf("%1000s", s);

        int tong = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            int x = giaTri(s[i]);

            if (x < giaTri(s[i + 1]))
                tong -= x;
            else
                tong += x;
        }

        printf("%d\n", tong);
    }
    return 0;
}