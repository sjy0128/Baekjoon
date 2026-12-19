#include <stdio.h>

int main(void) {
    int n, ai, sum = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &ai);
        sum += ai;
    }
    printf("%d", sum);
    return 0;
}