# rotate in the new way i learnt 
def reverse(start,end,templist):
    while(start<=end):
        temp=templist[start]
        templist[start]=templist[end]
        templist[end]=temp
        start+=1
        end-=1
   
def rotate(templist):
   reverse(0,k-1,templist)
   reverse(k,len(templist)-1,templist)
   reverse(0,len(templist)-1,templist)
   
list1=[]
n=int(input("enter the number of elements in list : "))
for i in range(1,n+1):
    list1.append(int(input(f"enter element at index {i} : ")))
    
      
print(f"original list : ",list1)
k=int(input("enter the number of times you wanna rotate the list : "))
rotate(list1)
print("the rotated list : ",list1)

maxSum=0
currSum=0
for el in list1:
    option1=el
    option2=currSum+el
    currSum=max(option1,option2)
    if(currSum>maxSum):
        maxSum=currSum
print(f"The max sum of the rotated list is : {maxSum}")



