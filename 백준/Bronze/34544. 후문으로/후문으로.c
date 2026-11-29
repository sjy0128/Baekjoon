#include <stdio.h>

int main(void) {
    int n, a, b, r=1;
    scanf("%d", &n);
    while(n--) {
        scanf("%d %d", &a, &b);
        if(a < 0) a++;
        if(b < 0) b++;
        r += b-a;
    }
    printf("%d", r > 0 ? r : r-1);
    return 0;
}