// B02010 - tách trái phải -1

#include <stdio.h>
#include <string.h>

long long ucln(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char s[30];
        scanf("%29s", s);
        int len = strlen(s);

        if (len % 2 != 0) {
            printf("INVALID\n");
            continue;
        }

        long long a = 0, b = 0;
        for (int i = 0; i < len / 2; i++) {
            a = a * 10 + (s[i] - '0');
            b = b * 10 + (s[len / 2 + i] - '0');
        }

        printf("%lld\n", ucln(a, b));
    }
    return 0;
}