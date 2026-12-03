x=int(input())
y=int(input())
z=x+y
ans=0
while z>0:
    ans=ans+z%10
    z=z//10
print(ans)