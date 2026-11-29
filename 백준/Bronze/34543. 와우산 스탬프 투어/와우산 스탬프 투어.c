#include <stdio.h>

int main(void) {
    int n, w, s;
    scanf("%d %d", &n, &w);
    s = n*10;
    if(n >= 3) s += 20;
    if(n == 5) s += 50;
    if(w > 1000) s = s-15 > 0 ? s-15 : 0;
    printf("%d", s);
    return 0;
}