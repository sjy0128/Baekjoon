#include <stdio.h>

int main(void) {
    int a, b, s, w;
    scanf("%d %d\n%d %d", &a, &b, &s, &w);
    printf(s >= a && w >= b ? "YES" : "NO");
    return 0;
}