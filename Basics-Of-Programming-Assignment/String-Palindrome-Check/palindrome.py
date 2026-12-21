string=input("enter a string: ")
i=0
j=len(string)-1
temp_string=string #string is immutable that's why we can create a copy and change the original one without affecting the original
flag=0
while(i<=j):
    if(string[i]!=string[j]):
         flag=1
    i+=1
    j-=1

if(flag==0):
     print("the string is a palindrome")
else:
     print("the string is not a plaindrome")    