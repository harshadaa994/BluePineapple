n=int(input("enter n : "))

for i in range(1,n+1):
    ans=1
    for sp in range(1,(n-i)+1):
        print("  ",end="")

    for j in range(1,i+1):
        print(f"{ans}",end="  ")
        ans=ans*(i-j)//j
    print()


    