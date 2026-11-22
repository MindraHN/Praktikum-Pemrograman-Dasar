n, kelipatan = map(int, input().split())

total_keseluruhan = 0
for i in range(1, n + 1):
  terms = []
  sub_total = 0
  for j in range(i, 0, -1):
    terms.append(f"({j} * {kelipatan})")
    sub_total += j * kelipatan
  print(f"{' + '.join(terms)} = {sub_total}")
  total_keseluruhan += sub_total

print(total_keseluruhan)