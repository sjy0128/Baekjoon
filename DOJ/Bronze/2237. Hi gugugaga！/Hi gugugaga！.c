#include <stdio.h>

int main(void) {
    int t;
    char s[21];
    scanf("%d", &t);
    while(t--) {
        scanf("%s", s);
        printf("Hi %s\n", s);
    }
    return 0;
}