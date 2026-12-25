// B01004 - Số chính phương
#include <stdio.h>
#include <math.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);
        int r = (int)sqrt((double)n);
        if (r * r == n)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}