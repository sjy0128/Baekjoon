#include <stdio.h>

char M[1000][1001];

void findStart(int *x, int *y);

int isEscape(void);
void turnRight(void);
void turnLeft(void);
int canMove(void);
void Move(void);

int n, m, x, y, d;

int main(void) {
    int xx, yy, dd, l=0, r=0;
    scanf("%d %d", &n, &m);
    for(int i=0; i<n; i++) scanf("%s", M[i]);
    findStart(&xx, &yy);
    if(!yy) dd = 0;
    else if(!xx) dd = 1;
    else if(yy == m-1) dd = 2;
    else dd = 3;
    
    x = xx, y = yy, d = dd;
    Move();
    
    while(!isEscape()) {
        turnLeft();
        while(!canMove()) turnRight();
        Move();
        l++;
    }
    
    x = xx, y = yy, d = dd;
    Move();
    
    while(!isEscape()) {
        turnRight();
        while(!canMove()) turnLeft();
        Move();
        r++;
    }
    
    printf(l == r ? "SAME" : (l < r ? "LEFT IS BEST" : "RIGHT IS BEST"));
    
    return 0;
}

void findStart(int *x, int *y) {
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            if(M[i][j] == 'S') {
                *x = i, *y = j;
                return;
            }
        }
    }
}

int isEscape(void) {
    return M[x][y] == 'E';
}

void turnRight(void) {
    d = (d+1)%4;
}

void turnLeft(void) {
    d = (d+3)%4;
}

int canMove(void) {
    int r;
    switch(d) {
        case 0: r = M[x][y+1] != '*'; break;
        case 1: r = M[x+1][y] != '*'; break;
        case 2: r = M[x][y-1] != '*'; break;
        case 3: r = M[x-1][y] != '*'; break;
    }
    return r;
}

void Move(void) {
    switch(d) {
        case 0: y++; break;
        case 1: x++; break;
        case 2: y--; break;
        case 3: x--; break;
    }
}