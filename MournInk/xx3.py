n=int(input())
i=0
for a in range (n) :
    s=input()
    if len(set(s))==1:
        i+=1
print(i)