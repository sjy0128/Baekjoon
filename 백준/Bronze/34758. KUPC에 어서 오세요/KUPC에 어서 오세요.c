#include <stdio.h>

int main(void) {
    int X, Y, N, x, y;
    scanf("%d %d\n%d", &X, &Y, &N);
    while(N--) {
        scanf("%d %d", &x, &y);
        printf("%d\n", X != x && Y != y);
    }
    return 0;
}