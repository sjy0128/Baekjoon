#include <stdio.h>

int main(void) {
    int n, l, fn[10]={0,}, azc=0, b[10];
    long long a, az[10]={0,}, m, s=0;
    char num[13];
    scanf("%d", &n);
    while(n--) {
        scanf("%s", num);
        if(!fn[num[0]-'A']) fn[num[0]-'A'] = 1;
        for(l=0; num[l]!='\0'; l++);
        for(l-=1, a=1; l>=0; l--, a*=10) az[num[l]-'A'] += a;
    }
    for(int i=0; i<10; i++) {
        azc += !!az[i];
        b[i] = -1;
    }
    for(int i=10-azc; i<10; i++) {
        m = -1;
        for(int j=0; j<10; j++) {
            if((m == -1 || az[j] < az[m]) && (!i ? !fn[j] : 1) && b[j]==-1 && az[j]) m = j;
        }
        b[m] = i;
    }
    for(int i=0; i<10; i++) s += az[i] * b[i];
    printf("%lld", s);
    return 0;
}