#include <stdio.h>

int main(void) {
    int n, ans = 1;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        ans += (i + 1) * 3 - 2;
        ans %= 45678;
    }
    printf("%d", ans);
    return 0;
}