// B02002 - viết hàm kiểm tra nguyên tố
#include <stdio.h>

#define MAX 1300000

char hopSo[MAX + 1];   // 0: nguyên tố, 1: hợp số

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 2; i <= MAX / i; i++) {
        if (!hopSo[i]) {
            for (int j = i * i; j <= MAX; j += i)
                hopSo[j] = 1;
        }
    }

    for (int i = 2, dem = 0; dem < n; i++) {
        if (!hopSo[i]) {
            printf("%d\n", i);
            dem++;
        }
    }
    return 0;
}