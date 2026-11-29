f=lambda:sum(map(int,input().split()))
a,b=f(),f()
print("Tie"if a==b else("Gunnar"if a>b else"Emma"))