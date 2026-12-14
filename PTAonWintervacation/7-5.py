def Path(n,k):
    if n<0 or n==k:
        return 0
    elif n==0:
        return 1
    else :
        return Path(n-1,k)+Path(n-2,k)+Path(n-3,k)
a,b = map(int, input().split())
print(Path(a,b))