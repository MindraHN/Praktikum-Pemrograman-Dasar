def maksimal(a, b):
    return a if a > b else b

def minimal(a, b):
    return a if a < b else b

bilangan = int(input())
data = list(map(int, input().split()))

maks = data[0]
minim = data[0]

for nilai in data:
    maks = maksimal(maks, nilai)
    minim = minimal(minim, nilai)

print(maks, minim)