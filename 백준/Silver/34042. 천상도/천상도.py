n, m = map(int, input().split())
for _ in range(m):
    a = list(map(int, input().split()))
    a.sort()
    if len(a) == 1 or (a[0] == 0 and a[-1] == 0):
        print(a[0])
        continue
    if a[0] < 0 and a[1] == 0 and a[-1] == 0:
        print(0)
        continue
    r=1
    for i in a:
        if(i != 0):
            r *= i
    if(r < 0):
        r //= -1 if (-1 in a) else -2
    print(r)