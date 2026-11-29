#include <stdio.h>

int n, m;

double P(int x);

int main(void) {
    int k;
    scanf("%d %d %d", &n, &m, &k);
    for(int i = 1; i <= k; i++) printf("%.10lf\n", P(i));
    return 0;
}

double P(int x) {
    double res = 1;
    for(int i = 0; i < x; i++) {
        res *= n - m - i;
        res /= n - i;
    }
    return 1 - res;
}