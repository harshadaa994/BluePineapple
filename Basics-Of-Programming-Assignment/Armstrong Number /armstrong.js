const readLine = require('readline')
const r1 = readLine.createInterface({ input: process.stdin, output: process.stdout })

r1.question("Enter a number : ", (n) => {
    console.log(n)
    let temp = n
    let count = 0
    while (temp != 0) {
        count++;
        temp = parseInt(temp/10);
    }
    temp = n
    sum = 0
    while (temp != 0) {
        sum += Math.pow(temp % 10, count)
        temp = parseInt(temp / 10)
    }

    if (sum == n) {
        console.log("The number is an armstrong number")
    }
    else {
        console.log("The number is not an armstrong number")
    }

    r1.close();

});