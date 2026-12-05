a=int((input("教室A")))
b=int((input("教室B")))
c=int((input("每个人可以搬的")))
if a>=b:
    d=a-b
    need=d//c
    i=d%c
    if d%2!=0:
        print(-1)
    else:
        if i!=0:
            need+=1
            print(need)
        else:
            print(need)