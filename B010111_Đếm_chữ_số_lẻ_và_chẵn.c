// B010111_Đếm_chữ_số_lẻ_và_chẵn
#include <stdio.h>

int main() {
    char s[30];
    scanf("%29s", s);

    int le = 0, chan = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if ((s[i] - '0') % 2 != 0)
            le++;
        else
            chan++;
    }

    printf("%d %d\n", le, chan);
    return 0;
}