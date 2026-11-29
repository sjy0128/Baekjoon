#include <stdio.h>

int main(void) {
    int n, k, m, s[200000];
    scanf("%d %d\n%d", &n, &k, &m);
    s[m] = n + 1;
    for(int i=0; i<=m; i++) {
        if(i != m) scanf("%d", &s[i]);
        if(i && s[i] != s[i-1] + 1 && s[i] - s[i-1] <= k + 1) {
            printf("NO");
            return 0;
        }
    }
    printf("YES");
    return 0;
}