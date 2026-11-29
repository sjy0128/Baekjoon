#include <stdio.h>

int main(void) {
    int n, ai, M = 0, m = 1000001;
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &ai);
        if(ai < m) m = ai;
        if(ai > M) M = ai;
    }
    printf("%d", m * M);
    return 0;
}