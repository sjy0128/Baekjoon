#include <stdio.h>
int main(void) {
    int p, r;
    float v;
    scanf("%d %d", &p, &r);
    v = (float)p / r;
    if(v < 0.2) printf("weak");
    else if(v < 0.4) printf("normal");
    else if(v < 0.6) printf("strong");
    else printf("very strong");
    return 0;
}