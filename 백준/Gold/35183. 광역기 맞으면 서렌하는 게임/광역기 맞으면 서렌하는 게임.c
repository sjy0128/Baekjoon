#include <stdio.h>
#define MAX 1000

typedef struct { int l, r; } Point;

int max(int a, int b, int c) { return a >= b && a >= c ? a : (b > c ? b : c); }

int main(void) {
    int n, dp[MAX+2], temp[MAX];
    Point p[MAX];
    scanf("%d", &n);
    for(int i = 0; i < n; i++) scanf("%d %d", &p[i].l, &p[i].r);
    for(int i = 0; i < MAX; i++) dp[i+1] = 2;
    dp[0] = dp[n+1] = 0;
    for(int i = n - 1; i >= 0; i--) {
        for(int j = 1; j <= MAX; j++)
            temp[j-1] = max(dp[j-1], dp[j], dp[j+1]) - (j < p[i].l || j > p[i].r);
        for(int j = 0; j < MAX; j++) dp[j+1] = temp[j];
    }
    for(int i = 1; i <= MAX; i++) {
        if(dp[i] >= 1) {
            printf("World Champion");
            return 0;
        }
    }
    printf("Surrender");
    return 0;
}