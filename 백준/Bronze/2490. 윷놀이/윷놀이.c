#include <stdio.h>

int main(void) {
    int y, c;
    for(int i=0; i<3; i++) {
        c = 0;
        for(int j=0; j<4; j++) {
            scanf("%d", &y);
            if(!y) c++;
        }
        switch(c) {
            case 1:
                printf("A\n");
                break;
            case 2:
                printf("B\n");
                break;
            case 3:
                printf("C\n");
                break;
            case 4:
                printf("D\n");
                break;
            default:
                printf("E\n");
        }
    }
    return 0;
}