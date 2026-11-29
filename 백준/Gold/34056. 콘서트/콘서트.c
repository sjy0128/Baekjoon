#include <stdio.h>

int main(void) {
    int n, i, j, q, t, c, x, y;
    long long d[200000];
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%lld", &d[i]);
    scanf("%d", &q);
    for(i=0; i<q; i++) {
        scanf("%d\n%d", &t, &c);
        if(t == 1) {
            scanf("%d", &x);
            y = x;
            for(j=c-1; j>=0 && y > d[j]; j--) {
                y -= d[j];
                d[j] *= 2;
            }
            if(j >= 0) d[j] += y;
            y = x;
            for(j=c; j<n && y > d[j]; j++) {
                y -= d[j];
                d[j] *= 2;
            }
            if(j < n) d[j] += y;
        } else {
            printf("%lld\n", d[c-1]);
        }
    }
    return 0;
}