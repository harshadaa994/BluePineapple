const m1 = [[1, 2, 3], [4, 5, 6]];
const m2 = [[7, 8], [9, 10], [11, 12]];
let total = 0;
if (m1[0].length !== m2.length) {
    console.log(`The matrices cannot be divided`)
}

else {
   
    for (let i = 0; i < m1.length; i++){
        for (let j = 0; j < m2[0].length; j++){
            total = 0
            for (let k = 0; k < m1[0].length; k++){
                total+=(m1[i][k]*m2[k][j])
            }
            
            process.stdout.write(total + "\t");
        }
       console.log()
    }
}