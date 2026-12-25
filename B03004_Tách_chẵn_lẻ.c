// B03004_Tách_chẵn_lẻ
#include <stdio.h>

int main() {
    int n, a[105];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    printf("\n");

    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    printf("\n");

    return 0;
}