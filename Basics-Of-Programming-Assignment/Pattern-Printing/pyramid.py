n=int(input("enter n: "))

for i in range(1,n+1):
      #spaces
      for sp in range(1,(n-i)+1):
            print("  ",end="")
      #stars
      for stars in range(1,(2*i-1)+1):
            print("* ",end="")
      print()