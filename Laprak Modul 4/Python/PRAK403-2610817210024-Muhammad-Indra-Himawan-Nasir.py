a, b = map(int, input().split())
n = abs(a - b)
hasil = []
for i in range(n + 1):
  if a <= b:
    hasil.append(f"{a + i} {b - i}")
  else:
    hasil.append(f"{a - i} {b + i}")
print(" - ".join(hasil))