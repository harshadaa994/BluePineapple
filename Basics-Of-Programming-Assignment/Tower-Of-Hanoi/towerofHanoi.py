def towerOfHanoi(src,dest,aux,n):
     if(n==1):
          print(f"move 1 disk from {src} to {dest}")
     else:
          towerOfHanoi(src,aux,dest,n-1)
          print(f"move disk {n} from {src} to {dest}")
          towerOfHanoi(aux,dest,src,n-1)



disks=int(input("enter the number of disks : "))
towerOfHanoi('A','B','C',disks)


