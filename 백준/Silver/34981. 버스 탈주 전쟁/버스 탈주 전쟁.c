#include <stdio.h>

int main(void) {
    int x, y, n, xi, yi, di, bus[24][60] = {0,}, min_xi = 23, min_yi = 63;
    scanf("%d %d\n%d", &x, &y, &n);
    for(int i = 0; i < n; i++) {
        scanf("%d %d %d", &xi, &yi, &di);
        if(xi < min_xi || xi == min_xi && yi < min_yi) {
            min_xi = xi;
            min_yi = yi;
        }
        while(xi < 24) {
            bus[xi][yi] = 1;
            yi += di;
            xi += yi / 60;
            yi %= 60;
        }
    }
    for(int h = x; h < 24; h++) {
        for(int m = y; m < 60; m++) {
            if(bus[h][m]) {
                printf("%02d:%02d", h, m);
                return 0;
            }
        }
    }
    printf("%02d:%02d", min_xi, min_yi);
    return 0;
}