#include <stdio.h>

int main(void) {
    int t, a, b, n;
    scanf("%d", &t);
    while(t--) {
        scanf("%d %d %d", &a, &b, &n);
        printf("%lld\n", (long long)(n/2*(a+b)+(n%2)*a)*(n/2*(a+b)+(n%2)*b));
    }
    return 0;
}