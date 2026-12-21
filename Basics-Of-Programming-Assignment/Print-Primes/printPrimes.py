end=int(input("enter the ending range: "))

print(f"printing primes from 1 to {end}")
for i in range(2,end+1):
    flag=0
    for j in range(2,i):
        if(i%j==0):
            flag=1
    if(flag==0):
        print(i)