#include <stdio.h>
#define MAX 1000

int is_prime(int n) {
    if(n == 1) return 0;
    for(int i = 2; i < n; i++) {
        if(!(n % i)) return 0;
    }
    return 1;
}

int main(void) {
    int n, a[MAX];
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d", &a[i]);
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(a[i] > a[j]) a[i] ^= a[j] ^= a[i] ^= a[j];
        }
    }
    if(n == 2 && a[0] == 1 && is_prime(a[1])) printf("NO");
    else printf("YES\n2\n%d %d", a[n-1], a[n-2]);
    return 0;
}