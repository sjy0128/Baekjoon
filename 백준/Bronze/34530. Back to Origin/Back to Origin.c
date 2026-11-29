#include <stdio.h>

int main(void) {
    int d;
    scanf("%d", &d);
    for(int i=1; i<=360; i++) {
        if(!((i*d)%360)) {
            printf("%d", i);
            return 0;
        }
    }
    printf("-1");
    return 0;
}