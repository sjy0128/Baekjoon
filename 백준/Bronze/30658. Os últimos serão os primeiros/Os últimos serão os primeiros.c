#include <stdio.h>
int main(void) {
    int n, arr[100], i;
    while(1) {
        scanf("%d", &n);
        if(n == 0) break;
        for(i=0; i<n; i++) {
            scanf("%d", &arr[i]);
        }
        for(i=n-1; i>=0; i--) {
            printf("%d\n", arr[i]);
        }
        printf("0\n");
    }
    return 0;
}