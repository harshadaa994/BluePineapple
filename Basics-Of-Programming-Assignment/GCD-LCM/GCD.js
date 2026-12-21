let n1 = 24
let n2 = 36

let min_value = Math.min(n1, n2)
let GCD_value=0
for (let i = 1; i <= min_value; i++){
    if (n1 % i == 0 && n2 % i == 0) {
        GCD_value=i
    }
}

console.log(`The GCD of ${n1} and ${n2} is : ${GCD_value}`)