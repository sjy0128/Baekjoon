#include <stdio.h>

int main(void) {
    int t, n, p;
    scanf("%d", &t);
    while(t--) {
        scanf("%d %d", &n, &p);
        printf("P is %sNP!\n", p == n * p ? "" : "not ");
    }
    return 0;
}