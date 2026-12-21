main_list=[] 
inner_list=[]

main_len=int(input("enter the number of lists in the main list : "))
inner_len=int(input("enter the length of inner lists : "))

for i in range(0,main_len):
    for j in range(0,inner_len):
        inner_list.append(int(input(f"enter element for list {i} and index {j} : ")))
    main_list.append(inner_list)
    inner_list=[]


print(f"main list : {main_list}")
print("original list: ")
for i in range(0,main_len):
     for j in range(0,inner_len):
         print(main_list[i][j],end="  ")
     print()

print("transposed list: ")
for i in range(0,inner_len):
     for j in range(0,main_len):
         print(main_list[j][i],end="  ")
     print()
         