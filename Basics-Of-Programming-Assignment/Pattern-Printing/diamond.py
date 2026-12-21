n=int(input("enter n: "))

n1=n//2
n2=n-n1

print(n1)
print(n2)
for i in range(1,n1+1):
     #spaces
     for sp in range(1,(n1 - i+1)+1):
          print("  ",end="")
     #stars
     for j in range(1,(2 * i - 1)+1):
          print("* ",end="")

     print()

for i in range(1,n2+1):
     #spaces
     for sp in range(1,(i-1)+1):
          print("  ",end="")
    #stars
     for j in range(1,(2*(n2-i)+1)+1):
          print("* ",end="")
     print()
          
    