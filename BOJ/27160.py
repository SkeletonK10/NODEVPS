d=dict()
for i in range(int(input())):
  f,a=input().split()
  d[f]=d.get(f,0)+int(a)
for f in d:
  if d[f]==5:
    print("YES")
    exit(0)
print("NO")