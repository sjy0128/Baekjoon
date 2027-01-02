#include <stdio.h>

int main(void){
    int t, n;
    scanf("%d", &t);
    while(t--) {
        scanf("%d", &n);
        printf(n <= 2200 ? "YES\n" : "NO\n");
    }
    return 0;
}