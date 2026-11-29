#include <stdio.h>
#define MAX 1000

int check(int *a, int n, int k);

int main(void) {
    int n, a[MAX];
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for(int k = 1; k <= n/2; k++) {
        if(check(a, n, k)) {
            printf("yes");
            return 0;
        }
    }
    printf("no");
    return 0;
}

int check(int *a, int n, int k) {
    int equal = 1;
    for(int i = 0, j = n-k; i < k; i++, j++) {
        if(a[i] != a[j]) {
            equal = 0;
            break;
        }
    }
    return equal;
}