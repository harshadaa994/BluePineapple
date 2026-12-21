def find_GCD(n1,n2):
    min_value=min(n1,n2)

    for i in range(1,min_value+1):
        if(n1%i==0 and n2%i==0):
             GCD_result=i
    return GCD_result


n1=int(input("enter number 1 : "))
n2=int(input("enter number 2 : "))


print(f"GCD result :{find_GCD(n1,n2)}")
LCM_result=(n1*n2)//find_GCD(n1,n2)
print(f"The LCM of {n1} and {n2} : {LCM_result}")