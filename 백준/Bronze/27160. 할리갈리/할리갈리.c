#include <stdio.h>

int main(void) {
    int n, s = 0, b = 0, l = 0, p = 0, xi;
    char si[11];
    
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        scanf(" %s %d", si, &xi);
        switch(si[0]) {
            case 'S':
                s += xi;
                break;
            case 'B':
                b += xi;
                break;
            case 'L':
                l += xi;
                break;
            default:
                p += xi;
        }
    }
    
    printf(s == 5 || b == 5 || l == 5 || p == 5 ? "YES" : "NO");
    return 0;
}