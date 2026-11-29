#include <stdio.h>

int main(void) {
    int n, a[200000], b[200001] = {0,}, bi;
    scanf("%d", &n);
    for(int i=0; i<n; i++) {
        scanf("%d", &a[i]);
        b[a[i]] = 1;
    }
    for(int i=0; i<n; i++) {
        scanf("%d", &bi);
        if(bi != a[i]) {
            printf("NO");
            return 0;
        }
    }
    for(int i=0; i<n; i++) {
        scanf("%d", &bi);
        if(!b[bi]) {
            printf("NO");
            return 0;
        }
    }
    printf("YES");
    return 0;
}