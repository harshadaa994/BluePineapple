function towerofHanoi(src, dest, aux, n) {
    if (n == 1) {
        console.log(`move 1 disk from ${src} to ${dest}`)
        return
    }
    towerofHanoi(src, aux, dest, n - 1)
    console.log(`move disk ${n} from ${src} to ${dest}`)
    towerofHanoi(aux,dest,src,n-1)
}

let disks = 3
towerofHanoi('A','B','C',disks)