n = int(input())
A = [list(map(int, input().split())) for _ in range(n)]
B = [list(map(int, input().split())) for _ in range(n)]

for i in range(n):
    baris = []
    for j in range(n):
        jumlah = 0
        for k in range(n):
            jumlah += A[i][k] * B[k][j]
        baris.append(jumlah)
    print(*baris)
