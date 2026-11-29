#include <stdio.h>

int main(void) {
    int q, m, r;
    scanf("%d", &q);
    while(q--) {
        scanf("%d", &m);
        r = 0;
        while(m >= 50) {
            m -= 50;
            r += 12;
        }
        r += 6;
        printf("%02d:%02d\n", 6 + r / 60, r % 60);
    }
    return 0;
}