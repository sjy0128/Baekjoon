#include <stdio.h>

int main(void) {
    int i=0, t, sum=300;
    for(i=0; i<4; i++) {
        scanf("%d", &t);
        sum += t;
    }
    printf(sum <= 1800 ? "Yes" : "No");
    return 0;
}