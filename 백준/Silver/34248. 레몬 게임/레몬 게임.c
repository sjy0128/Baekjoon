#include <stdio.h>
int main(void) {
    int n, l, a=0, b=0;
    scanf("%d", &n);
    for(int i=0; i<n; i++) {
        scanf("%d", &l);
        if(l == 1) a++;
        else b++;
    }
    printf(a == b || a > b && !((a-b)%3) ? "Yes" : "No");
    return 0;
}