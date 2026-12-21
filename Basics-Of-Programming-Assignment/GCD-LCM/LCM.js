let n1 = 24
let n2 = 36

function find_GCD(n1, n2) {
    let GCD_value = 0
    let min_value=Math.min(n1,n2)
    for (let i = 1; i <= n2; i++){
        if (n1 % i == 0 && n2 % i == 0) {
            GCD_value=i
        }
    }
    return GCD_value
}

let LCM_value = 0
LCM_value = (n1 * n2) / find_GCD(n1, n2)
console.log(`The LCM of ${n1} and ${n2} : ${LCM_value}`)