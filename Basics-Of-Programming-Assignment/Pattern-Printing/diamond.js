// learnt how to take input from the user in node , from here onwards i'll use hardcoded input for the evaluators ease to read the code

let n = 9
let n1 = parseInt(n / 2)
let n2 = n - n1
//first part 
for (let i = 1; i <= n1; i++){
    //spaces
    for (let sp = 1; sp <= (n1 - i + 1); sp++)
    {
       process.stdout.write("  ")
    }
    //stars
    for (let j = 1; j <= (2 * i - 1); j++){
        process.stdout.write("* ")
    }  
    console.log()
}

//second part 
for (let i = 1; i <= n2; i++){
    //spaces
    for (let sp = 1; sp <= (i - 1); sp++) {
       process.stdout.write("  ");
    }
    //stars
    for (let j = 1; j <= (2 * (n2 - i) + 1); j++){
        process.stdout.write("* ");
    }
    console.log();
}