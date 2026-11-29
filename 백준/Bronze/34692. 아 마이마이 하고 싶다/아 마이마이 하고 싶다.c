#include <stdio.h>
#define MAX 1000

int main(void) {
    int n, m, k, t, mi, q[MAX] = {0,};
    scanf("%d %d %d", &n, &m, &k);
    for(int i=0; i<n; i++) {
        mi = 0;
        scanf("%d", &t);
        for(int j=0; j<m; j++) {
            if(q[j] < q[mi]) mi = j;
        }
        q[mi] += t;
    }
    mi = 0;
    for(int i=0; i<m; i++) {
        if(q[i] < q[mi]) mi = i;
    }
    printf(q[mi] > k ? "GO" : "WAIT");
    return 0;
}