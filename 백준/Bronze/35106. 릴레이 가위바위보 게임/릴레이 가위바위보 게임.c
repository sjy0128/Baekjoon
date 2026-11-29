#include <stdio.h>

void swap(int *a, int *b) { *a ^= *b ^= *a ^= *b; }

int main(void) {
    int n, gbb, a[3] = {0,};
    scanf("%d", &n);
    for(int i = 0; i < n * 3; i++) {
        scanf("%d", &gbb);
        a[gbb - 1]++;
    }
    for(int i = 0; i < 3; i++) {
        if(a[i] == n - 1) printf("%d\n", i + 1);
    }
    for(int i = 0; i < 3; i++) {
        if(a[i] == n + 1) printf("%d\n", i + 1);
    }
    return 0;
}