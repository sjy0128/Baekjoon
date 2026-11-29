#include <stdio.h>

int min(int a, int b, int c);

int main(void) {
    int n, a[100000], b[100000], c=0, f=1, on=0, off=0;
    scanf("%d", &n);
    for(int i=0; i<n; i++) {
        scanf("%d", &a[i]);
        if(!a[i]) f=0;
    }
    for(int i=0; i<n; i++) {
        scanf("%d", &b[i]);
        if(a[i] != b[i]) c++;
        if(b[i]) on++;
        else off++;
    }
    printf("%d", min(f ? on+1 : off+1, f ? off+2 : on+2, c));
    return 0;
}

int min(int a, int b, int c) {
    if(a > b) a ^= b ^= a ^= b;
    if(a > c) a ^= c ^= a ^= c;
    if(b > c) b ^= c ^= b ^= c;
    return a;
}