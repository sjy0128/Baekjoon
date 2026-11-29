a=[sum(map(int,input().split()))for _ in [0]*5]
m=max(a)
print(a.index(m)+1,m)