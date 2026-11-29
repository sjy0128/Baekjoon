#include <stdio.h>

int f(int a, int b);

int main(void) {
    int a[3], b[3], c[] = {100, 50, 20}, s=0;
    for(int i=0; i<3; i++) scanf("%d", &a[i]);
    for(int i=0; i<3; i++) scanf("%d", &b[i]);
    for(int i=0; i<3; i++) s += f(c[i], b[i]) * a[i];
    printf("%d", s);
    return 0;
}

int f(int a, int b) {
    return !(b % a) ? b / a : (b / a)*a + a;
}