#include <stdio.h>
#define MAX 100002

int main(void) {
    int is_prime[MAX] = {0,}, is_special[MAX], count[MAX], t, n;
    for(int i = 2; i < MAX; i++) is_prime[i] = 1;
    for(int i = 2; i * i < MAX; i++) {
        if(!is_prime[i]) continue;
        for(int j = i * i; j < MAX; j += i) is_prime[j] = 0;
    }
    for(int i = 1; i < MAX - 1; i++) {
        if(is_prime[i + 1]) {
            is_special[i] = 1;
            for(int j = 10; j <= i; j *= 10) {
                if(!is_prime[(i % j) * (i / j) + 1]) {
                    is_special[i] = 0;
                    break;
                }
            }
        } else is_special[i] = 0;
    }
    count[1] = is_special[1];
    for(int i = 2; i < MAX - 1; i++) count[i] = is_special[i] + count[i - 1];
    scanf("%d", &t);
    while(t--) {
        scanf("%d", &n);
        printf("%d\n", count[n]);
    }
    return 0;
}