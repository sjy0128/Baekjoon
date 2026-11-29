n = int(input())
s = input()
i = 0
mi = s.rindex(max(s))
if s == ''.join(sorted(s, reverse=1)):
    print(s)
else:
    if s[mi] == s[0]:
        while s[mi] == s[i]:
            i += 1
            mi = s.rindex(max(s[i:]))
        m = s[mi:i-1:-1]+s[mi+1:]
        for j in range(mi-i):
            if s[mi-j:i-1:-1]+s[mi-j+1:] > m:
                m = s[mi-j:i-1:-1]+s[mi-j+1:]
    else:
        m = s[mi::-1]+s[mi+1:]
        for j in range(mi):
            if s[mi-j::-1]+s[mi-j+1:] > m:
                m = s[mi-j::-1]+s[mi-j+1:]
    print(s[:i]+m)