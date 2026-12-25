// B01025 - chữ số nguyên tố
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);

        int nguyenTo = 0, khong = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] == '2' || s[i] == '3' || s[i] == '5' || s[i] == '7')
                nguyenTo++;
            else
                khong++;
        }

        printf("%d %d\n", nguyenTo, khong);
    }
    return 0;
}