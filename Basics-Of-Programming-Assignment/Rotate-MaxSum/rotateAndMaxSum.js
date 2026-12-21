let arr = [1, 2, 3, 4, 5]
function reverse(arr, i, j) {
    while (i <= j) {
        [arr[i], arr[j]] = [arr[j], arr[i]];
        i++;
        j--;

    }  
}

function rotate(arr,k) {
    reverse(arr, 0, k - 1);
    reverse(arr, k, arr.length - 1);
    reverse(arr, 0, arr.length - 1);
}

rotate(arr, 2);
console.log(arr);

let maxSum = 0, currSum = 0;
for (let i = 0; i < arr.length; i++){
    let option1 = arr[i];
    let option2 = currSum + arr[i];
    currSum = Math.max(option1, option2);
    if (currSum > maxSum) {
        maxSum = currSum;
    }
}

console.log(`The max sum of the rotated array is : ${maxSum}`)

