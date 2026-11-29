from math import pi

a1, p1 = map(int, input().split())
a2, p2 = map(int, input().split())

print("Slice of pizza" if a1/p1 > a2*a2*pi/p2 else "Whole pizza")
    