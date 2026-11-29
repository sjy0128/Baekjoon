#include <stdio.h>

int main(void) {
    float prev, cur;
    scanf("%f", &prev);
    while(1) {
        scanf("%f", &cur);
        if(cur == 999) break;
        printf("%.2f\n", cur - prev);
        prev = cur;
    }
    return 0;
}