#include <stdio.h>

int main(void) {
    int n, r, c, max = 0, xij, xrc;
    scanf("%d %d %d", &n, &r, &c);
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            scanf("%d", &xij);
            if(i == r && j == c) xrc = xij;
            if((i == r || j == c) && xij > max) max = xij;
        }
    }
    printf(max == xrc ? "HAPPY" : "ANGRY");
    return 0;
}