let n = 5
let ans=1
for (let i = 1; i <= n; i++){
    ans=1
    for (let j = 1; j <= i; j++){
        process.stdout.write(ans + " ");
        ans = parseInt(ans * (i - j) / j);
    }
    console.log()

}