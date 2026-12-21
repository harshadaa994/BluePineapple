let arr = [[1, 2], [3, 4], [5, 6]]

console.log("original matrix : ")
for (let i = 0; i < arr.length; i++) {
  for (let j = 0; j < arr[0].length; j++) {
    process.stdout.write(arr[i][j] + "\t");
  }
  console.log();
}


console.log("transposed matrix: ")
for (let i = 0; i < arr[0].length; i++){
    for (let j = 0; j < arr.length; j++){
        process.stdout.write(arr[j][i]+"\t")
    }
    console.log()
}

