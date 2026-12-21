let string = "abba"
let i = 0;
let j = (string.length) - 1;
let flag = 0;
while (i <= j) {
    if (string[i] != string[j]) {
        flag = 1;
        break;
    }
    i++;
    j--;
}

if (flag==0) {
    console.log(`${string} is a palindrome string`);
}
else {
   console.log(`${string} is not a palindrome string`);
}
