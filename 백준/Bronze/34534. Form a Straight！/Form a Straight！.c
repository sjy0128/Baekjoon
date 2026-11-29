#include <stdio.h>

int main(void) {
    int a[9]={0,}, t, s, m=5;
    for(int i=0; i<5; i++) {
        scanf("%d", &t);
        a[t-1]++;
    }
    for(int i=0; i<=4; i++) {
        s = 0;
        for(int j=i; j<i+5; j++) {
            s += !a[j];
        }
        if(s < m) m = s;
    }
    printf("%d", m);
    return 0;
}