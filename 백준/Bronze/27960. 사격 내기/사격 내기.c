#include <stdio.h>

int main(void) {
    int sa, sb, a, b, sc = 0;
    scanf("%d %d", &sa, &sb);
    for(int i = 1; sa || sb; i *= 2) {
        a = sa % 2, b = sb % 2;
        if(a + b && !(a * b)) sc += i;
        sa /= 2, sb /= 2;
    }
    printf("%d", sc);
    return 0;
}