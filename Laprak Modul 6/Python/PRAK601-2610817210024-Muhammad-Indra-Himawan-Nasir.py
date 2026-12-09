n, m = map(int, input().split())
angka = list(map(int, input().split()))

for i in range(n):
    print(*angka[i * m:(i + 1) * m])