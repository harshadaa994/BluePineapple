string=input("enter a string : ")

currentEl=string[0]
result={}
count=1
for i in range(1,len(string)):
    if(currentEl==string[i]):
        count+=1
    else:
        result.update({str(currentEl):count})
        currentEl=string[i]
        count=1

result.update({str(currentEl):count})
print(f"The result is : {result}")    