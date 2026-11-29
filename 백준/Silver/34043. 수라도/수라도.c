#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    printf(n % 2 == 0 || n >= 5 ? "YES" : "NO");
    return 0;
}