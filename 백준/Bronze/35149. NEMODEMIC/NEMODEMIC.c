#include <stdio.h>

int main(void) {
    int n, m, s = 0, e = 0, w = 0, a = 0, d = 0, v = 0;
    char c;
    scanf("%d %d", &n, &m);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            scanf(" %c", &c);
            switch(c) {
                case 'S': s++; break;
                case 'E': e++; break;
                case '#': w++; break;
                case 'A': a++; break;
                case 'U': case 'D': case 'L':
                case 'R': d++; break;
                case 'V': v++; break;
            }
        }
    }
    if(s == 1 && e == 1) {
        if(w <= 1 && d <= 1 && !a && !v) printf("1");
        else if(!a && !v) printf("2");
        else if(!a) printf("3");
        else printf("4");
    } else printf("-1");
    return 0;
}