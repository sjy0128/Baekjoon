#include <stdio.h>

int main(void) {
    int q, l, a, b, c, d, e;
    scanf("%d", &q);
    while(q--) {
        e = 1;
        scanf("%d %d %d %d", &l, &a, &b, &c);
        if(l <= 2 && c >= 50) {
            d = l == 1 ? 100 : 90;
            e = a * 3 < d && b * 3 < d || a < 22 || b < 22;
        } else e = 0;
        printf(e ? "YES\n" : "NO\n");
    }
    return 0;
}