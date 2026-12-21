string=input("enter a string: ")
delimiter=input("enter a delimiter: ")

if len(delimiter)<=0:
     delimiter=" "
     
result=[]
temp_str=""
for i in range(0,len(string)):
     if(string[i]!=delimiter):
          temp_str+=string[i]
     else:
         result.append(temp_str) 
         temp_str=""
result.append(temp_str)     
print(f"the resulting string is : {result}")
