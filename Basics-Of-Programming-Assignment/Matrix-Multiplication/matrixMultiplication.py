list1=[] 
list1cols=[]
list2=[]
list2cols=[]

r1=int(input("enter the number of rows in arraylist 1 : "))
c1=int(input("enter the number of cols in arraylist 1 : "))
r2=int(input("enter the number of rows in arraylist 2 : "))
c2=int(input("enter the number of cols in arraylist 2 : "))

if(c1!=r2):
    print("the matrices cannot be multiplied")

else:
    #taking input and printing them
    print(f"inputting matrix 1 : ")
    for i in range(0,r1):
        for j in range(0,c1):
            list1cols.append(int(input(f"enter element for list {i} and index {j} : ")))
        list1.append(list1cols)
        list1cols=[]

    print(f"inputting matrix 2 : ")
    for i in range(0,r2):
        for j in range(0,c2):
            list2cols.append(int(input(f"enter element for list {i} and index {j} : ")))
        list2.append(list2cols)
        list2cols=[]

    print("printing matrix 1 : ")
    for i in range(0,r1):
        for j in range(0,c1):
            print(list1[i][j],end="  ")
        print()

    
    print("printing matrix 2 : ")
    for i in range(0,r2):
        for j in range(0,c2):
            print(list2[i][j],end="  ")
        print()

    
    #matrix multiplication
    total=0
    print("printing matrix multiplication :")
    for i in range(0,r1):
        for j in range(0,c2):
             total=0
             for k in range(0,c1):
                 total+=(list1[i][k]*list2[k][j])
             print(f"{total} ",end="")
        print()

            

    











