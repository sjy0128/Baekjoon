#include <stdio.h>

int main(void) {
    int n, hi, fi, ans = 0;
    scanf("%d", &n);
    while(n--) {
        scanf("%d %d", &hi, &fi);
        ans += hi && !fi;
    }
    printf("%d", ans);
    return 0;
}