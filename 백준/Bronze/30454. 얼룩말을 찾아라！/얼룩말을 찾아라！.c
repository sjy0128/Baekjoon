#include <stdio.h>
#define MAX_VAL 501
#define MAX_LEN 1001

int main(void) {
    int n, l, cnt, t, zs[MAX_VAL] = {0,};
    char z[MAX_LEN];
    scanf("%d %d", &n, &l);
    for(int i = 0; i < n; i++) {
        scanf("%s", z);
        cnt = t = 0;
        for(int j = 0; j < l; j++) {
            if(z[j] == '1' && !t) t = 1, cnt++;
            if(z[j] == '0') t = 0;
        }
        zs[cnt]++;
    }
    for(int i = MAX_VAL - 1; i >= 0; i--) {
        if(zs[i]) {
            printf("%d %d", i, zs[i]);
            break;
        }
    }
    return 0;
}