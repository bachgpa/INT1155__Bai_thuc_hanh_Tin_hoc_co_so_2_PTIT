// B03014_Tập_Hợp_số_nguyên
#include <stdio.h>

int main() {
    int n, m, x;
    int coA[1000] = {0};
    int coB[1000] = {0};

    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        coA[x] = 1;
    }
    for (int i = 0; i < m; i++) {
        scanf("%d", &x);
        coB[x] = 1;
    }

    // Giao của A và B
    for (int i = 1; i < 1000; i++)
        if (coA[i] && coB[i]) printf("%d ", i);
    printf("\n");

    // A - B
    for (int i = 1; i < 1000; i++)
        if (coA[i] && !coB[i]) printf("%d ", i);
    printf("\n");

    // B - A
    for (int i = 1; i < 1000; i++)
        if (coB[i] && !coA[i]) printf("%d ", i);
    printf("\n");

    return 0;
}