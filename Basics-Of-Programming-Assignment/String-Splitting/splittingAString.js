let string = "Hello,Harshada,here,,";
let delimiter=','
result = []; temp_string = "";

if(delimiter.length <= 0){
    delimiter = " "; 
}
    
for (let i = 0; i < string.length; i++){
    if (string[i] != delimiter) {
         temp_string+=string[i]
    }
    else {
        if (temp_string) {
            result.push(temp_string);   
        }
       
        temp_string = "";  
    }

}

if (temp_string) {
  result.push(temp_string);
}

console.log(result)