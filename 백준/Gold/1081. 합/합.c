#include <stdio.h>

long long f(int num) {
    short length = 1, digit;
    long long ans = 0, pow10 = 1, stack = 0, temp, cur;
    while(pow10 * 10 <= num) pow10 *= 10, length++;
    while(num > 0) {
        digit = num / pow10;
        temp = (long long)45 * (length - 1) * (pow10 / 10) + 1;
        
        ans += stack * digit * pow10
            +  temp * digit * (pow10 > 1)
            +  pow10 * ((digit - (pow10 > 1)) * ((pow10 == 1) + digit) / 2);
        
        num %= pow10;
        pow10 /= 10;
        length--;
        stack += digit;
    }
    return ans;
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%lld", f(b) - f(a - 1));
    return 0;
}