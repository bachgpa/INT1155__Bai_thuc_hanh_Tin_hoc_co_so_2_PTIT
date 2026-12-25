// B01016 - Biến đổi về 1
#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int dem = 1;
        while (n != 1) {
            if (n % 2 == 0)
                n /= 2;
            else
                n = n * 3 + 1;
            dem++;
        }
        printf("%d\n", dem);
    }
    return 0;
}