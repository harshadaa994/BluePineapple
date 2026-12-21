let n = 5

for (let i = 1; i <= n; i++){
    //spaces
    for (let sp = 1; sp <= (n - i); sp++){
       process.stdout.write("  ")
    }
      //stars
    for (let j = 1; j <= (2 * i - 1); j++) {
       process.stdout.write("* ");
    }
    console.log()
}