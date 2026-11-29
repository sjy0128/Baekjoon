#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2, x=0, y=0, a=1, d=1, r[50][5], m=0, l=0;
    scanf("%d %d %d %d", &r1, &c1, &r2, &c2);
    while(x<=5000 && y<=5000) {
        if(x>=r1 && x<=r2 && y>=c1 && y<=c2) {
            r[x-r1][y-c1] = a;
            if(a > m) m = a;
        }
        switch(d) {
            case 1:
                y++;
                if(y > 0 && y == x+1) d = 2;
                break;
            case 2:
                x--;
                if(y > 0 && -y == x) d = 3;
                break;
            case 3:
                y--;
                if(y < 0 && y == x) d = 4;
                break;
            case 4:
                x++;
                if(y < 0 && -y == x) d = 1;
                break;
        }
        a++;
    }
    while(m) {
        m/=10;
        l++;
    }
    for(int i=0; i<=r2-r1; i++) {
        for(int j=0; j<=c2-c1; j++) {
            printf("%*d ", l, r[i][j]);
        }
        printf("\n");
    }
    return 0;
}