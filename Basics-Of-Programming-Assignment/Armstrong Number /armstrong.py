n=int(input("enter a number : "))
temp=n
count=0

while(temp!=0):
    count+=1
    temp//=10

print(f"the number of digits is : {count}")

temp=n
result=0
while(temp!=0):
    result+=pow(temp%10,count)
    temp//=10

if(result==n):
    print(f"{n} is an armstrong number")

else:
    print(f"{n} is not an armstrong number")


