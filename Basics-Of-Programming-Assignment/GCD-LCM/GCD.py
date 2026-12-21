n1=int(input("enter number 1: "))
n2=int(input("enter number 2: "))

min_num=min(n1,n2)

for i in range(1,min_num+1):
    if(n1%i==0 and n2%i==0):
        GCD_result=i


print(f"the GCD of {n1} and {n2} : {GCD_result}")

