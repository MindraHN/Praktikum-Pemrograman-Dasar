n = int(input())

for i in range(1, n + 1, 2):
  print(i, end=" ")
print()

start = n if n % 2 == 0 else n - 1
for i in range(start, 1, -2):
  print(i, end=" ")
print()