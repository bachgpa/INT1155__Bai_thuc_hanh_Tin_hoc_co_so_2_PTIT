// B01001 - Tính giá trị phân thức

#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        printf("%.15f\n", 1.0 / n);
    }
    return 0;
}