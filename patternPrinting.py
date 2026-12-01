for i in range(1,6):
    for j in range(1,6):
        print(i*j,end=" ")
    print()
n=5
for i in range(n):
    for j in range(i):
        print("*",end=" ")
    print()
print("inverted")
for i in range(n):
    for j in range(n-i):
        print("*",end=" ")
    print()

for i in range(1, n+1):
    print("*" * i + " " * (2*(n-i)) + "*" * i)

for i in range(n-1, 0, -1):
    print("*" * i + " " * (2*(n-i)) + "*" * i)