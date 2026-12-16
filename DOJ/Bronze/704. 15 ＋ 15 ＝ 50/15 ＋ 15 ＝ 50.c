#include <stdio.h>

int main(void) {
    int n;
    long long a, b;

    scanf("%d", &n);

    while(n--) {
        scanf("%lld %lld", &a, &b);
        printf("%lld\n", (long long) a + b + 20);
    }

    return 0;
}