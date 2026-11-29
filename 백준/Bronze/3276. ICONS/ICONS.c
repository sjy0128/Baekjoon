#include <stdio.h>

int main(void) {
    int n, s, e, mr, mc;
    scanf("%d", &n);
    e = mc = n;
    s = mr = 1;
    while(s <= n/2) {
        if(s*e >= n) {
            if(s+e < mr+mc) {
                mr = s;
                mc = e;
            }
            e--;
        } else s++;
    }
    printf("%d %d", mr, mc);
}