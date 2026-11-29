#include <stdio.h>

int main(void) {
    int t, n, m, a;
    char c;
    scanf("%d", &t);
    while(t--) {
        scanf("%d %d", &n, &m);
        a = 0;
        while(n--) {
            for(int i=0; i<m; i++) {
                scanf(" %c", &c);
                if(c == '.') a++;
            }
        }
        printf(a % 2 ? "sewon\n" : "pizza\n");
    }
    return 0;
}