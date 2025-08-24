import itertools

n = input()
ans = int(n) + int(n[1] + n[2] + n[0]) + int(n[2] + n[0] + n[1])
print(ans)