#include <stdio.h>

int main(void) {
    int n, m, s;
    long long a, b;
    scanf("%d %d %d", &n, &m, &s);
    a = (long long)(m+1)*s*(100-n) / 100;
    b = (long long)m*s;
    printf("%lld", a < b ? a : b);
    return 0;
}