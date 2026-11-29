#include <stdio.h>

int main(void) {
    int running = 1;
    char q[8];
    while(running) {
        scanf("%s", q);
        switch(q[0]) {
            case 'a': printf("Panthera tigris\n"); break;
            case 'f': printf("Forsythia koreana\n"); break;
            case 't': printf("Pinus densiflora\n"); break;
            default: running = 0; break;
        }
    }
    return 0;
}