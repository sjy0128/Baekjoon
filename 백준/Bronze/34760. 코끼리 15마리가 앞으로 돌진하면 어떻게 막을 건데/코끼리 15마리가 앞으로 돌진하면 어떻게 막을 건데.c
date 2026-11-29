#include <stdio.h>

int main(void) {
    int a[15], max = 0, max_idx = 0;
    for(int i=0; i<15; i++) {
        scanf("%d", &a[i]);
        if(a[i] > max) max = a[i], max_idx = i;
    }
    printf("%d", max + (max_idx != 14));
    return 0;
}