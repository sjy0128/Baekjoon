#include <stdio.h>

int main(void) {
    int t, n, s1, s2;
    char p1, p2;
    scanf("%d", &t);
    while(t--) {
        scanf("%d", &n);
        s1 = s2 = 0;
        while(n--) {
            scanf(" %c %c", &p1, &p2);
            if(p1 == p2) continue;
            if(p1 == 'R') {
                if(p2 == 'S') s1++;
                else s2++;
            } else if(p1 == 'S') {
                if(p2 == 'P') s1++;
                else s2++;
            } else {
                if(p2 == 'R') s1++;
                else s2++;
            }
        }
        if(s1 == s2) printf("TIE\n");
        else printf("Player %d\n", s1 > s2 ? 1 : 2);
    }
    return 0;
}