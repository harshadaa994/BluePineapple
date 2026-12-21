let string = "aaAAbbcc";

let current = string[0]
let count=1
for (let i = 1; i < string.length; i++){
    if (current == string[i]) {
        count++
    }
    else {
        process.stdout.write(`${current}:${count}\t`)
        current=string[i]
        count=1
    }
}

 process.stdout.write(`${current}:${count}\t`);