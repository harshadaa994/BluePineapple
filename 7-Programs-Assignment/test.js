const products =[ { name:"pen" , price:20} , 
                   {name:"bag" , price:900} ,
                   {name:"book" ,price:250} ,
                ];


let newProducts = products.filter((obj) => {
    if (obj.price > 500) {
        return obj.name;
    }
});