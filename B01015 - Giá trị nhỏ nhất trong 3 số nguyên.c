// B01015 - Giá trị nhỏ nhất trong 3 số nguyên
#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;

    printf("%d\n", min);
    return 0;
}