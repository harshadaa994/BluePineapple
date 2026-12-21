n=int(input("enter a decimal number : "))
print("binary\toctal\thex")
print("%s\t%o\t%x"%(format(n,'b'),n,n))

#BINARY CONVERSION 
binary_num=""
temp=n
while(temp>0):
    binary_num=str(temp%2)+binary_num
    temp//=2
print(f"the binary number is :{binary_num}")


#OCTAL CONVERSION 
octal_num=""
temp=n
while(temp>0):
    octal_num=str(temp%8)+octal_num
    temp//=8
print(f"the octal number is :{octal_num}")

#HEXADECIMAL CONVERSION 
hex_num=""
temp=n
rem=0
while(temp>0):
    rem=temp%16
    if rem>=10:
       char = (rem - 10) + ord('A')
    else:
       char = rem + ord('0')
    hex_num=chr(char)+hex_num
    temp//=16
print(f"the hexadecimal num is : {hex_num}")

