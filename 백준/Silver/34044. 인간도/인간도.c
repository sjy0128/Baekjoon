#include <stdio.h>

int main(void) {
    int n, i, j;
    scanf("%d", &n);
    if(n == 1) {
        printf("-1");
        return 0;
    }
    if(n % 2 == 1) {
        for(i=0; i<n-3; i+=2) {
            printf("6171");
        }
        printf("737341");
    } else {
        for(i=0; i<n; i+=2) {
            printf("6171");
        }
    }
    return 0;
}