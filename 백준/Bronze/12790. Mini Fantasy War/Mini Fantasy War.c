#include <stdio.h>

int max(int a, int b) { return a > b ? a : b; }

int main(void) {
    int t, hp, mp, atp, def, _hp, _mp, _atp, _def;
    scanf("%d", &t);
    while(t--) {
        scanf("%d %d %d %d %d %d %d %d", &hp, &mp, &atp, &def, &_hp, &_mp, &_atp, &_def);
        hp = max(1, hp + _hp);
        mp = max(1, mp + _mp);
        atp = max(0, atp + _atp);
        def = def + _def;
        printf("%d\n", hp + 5 * mp + 2 * atp + 2 * def);
    }
    return 0;
}