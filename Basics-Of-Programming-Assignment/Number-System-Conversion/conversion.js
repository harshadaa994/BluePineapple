//BINARY CONVERSION
function binaryConversion(num) {
    let binary_num = "";
    while (num > 0) {
        binary_num = (num % 2) + binary_num;
        num = parseInt(num/ 2);
    }
    console.log(`the binary number is :${binary_num}`);
}

//OCTAL CONVERSION
function octalConversion(num) {
    let octal_num = "";
    while (num > 0) {
        octal_num = (num % 8) + octal_num;
        num = parseInt(num / 8);
    }
    console.log(`the octal number is :${octal_num}`);
}

//HEXADECIMAL CONVERSION
function hexadecimalConversion(num) {
    let hexNum = "";
    let hexChars = ['0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'];
    while (num > 0) {
        let rem = num % 16;

        hexNum = hexChars[rem] + hexNum;

       num = Math.trunc(num / 16);
    }

    console.log("Hexadecimal number is: " + hexNum);
}

let inputNumber = 12;
binaryConversion(inputNumber)
octalConversion(inputNumber)
hexadecimalConversion(inputNumber)
