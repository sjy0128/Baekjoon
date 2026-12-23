#include <stdio.h>
#define MAX 200000

int ans[MAX];

void f(int i);

int main(void) {
    int n;
    scanf("%d", &n);
    f(n);
    for(int i = 0; i < n; i++) printf("%d ", ans[i]);
    return 0;
}

void f(int i) {
    if(i < 1) return;
    int base = 1, margin = 0;
    while(base * 2 <= i) base *= 2;
    while(base + margin <= i) { 
        ans[base + margin - 1] = base - margin;
        ans[base - margin - 1] = base + margin;
        margin++;
    }
    f(base - margin);
}