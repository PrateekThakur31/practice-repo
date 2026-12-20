let arr = [10, 20, 30, 40, 50];

// 1. push() - Adds element at the end
arr.push(60);
console.log("Push:", arr);

// 2. pop() - Removes last element
arr.pop();
console.log("Pop:", arr);

// 3. unshift() - Adds element at beginning
arr.unshift(5);
console.log("Unshift:", arr);

// 4. shift() - Removes first element
arr.shift();
console.log("Shift:", arr);

// 5. reverse() - Reverses array
arr.reverse();
console.log("Reverse:", arr);

// 6. sort() - Sorts array
arr.sort((a, b) => a - b);
console.log("Sort:", arr);

let num = 123.4567;

// 1. toString()
console.log("toString:", num.toString());

// 2. toFixed()
console.log("toFixed:", num.toFixed(2));

// 3. toPrecision()
console.log("toPrecision:", num.toPrecision(4));

// 4. Number.isInteger()
console.log("isInteger:", Number.isInteger(num));

// 5. Number.isNaN()
console.log("isNaN:", Number.isNaN(num));

// 6. Number.isFinite()
console.log("isFinite:", Number.isFinite(num));

let date = new Date();

// 1. getDate()
console.log("Date:", date.getDate());

// 2. getMonth()
console.log("Month:", date.getMonth() );

// 3. getFullYear()
console.log("Year:", date.getFullYear());

// 4. getDay()
console.log("Day:", date.getDay());

// 5. getHours()
console.log("Hours:", date.getHours());

// 6. getMinutes()
console.log("Minutes:", date.getMinutes());

let num1 = 25.7;

// 1. Math.round()
console.log("Round:", Math.round(num1));

// 2. Math.floor()
console.log("Floor:", Math.floor(num1));

// 3. Math.ceil()
console.log("Ceil:", Math.ceil(num1));

// 4. Math.sqrt()
console.log("Square Root:", Math.sqrt(25));

// 5. Math.pow()
console.log("Power:", Math.pow(2, 3));

// 6. Math.random()
console.log("Random:", Math.random());

let str = "JavaScript Programming";

// 1. length
console.log("Length:", str.length);

// 2. toUpperCase()
console.log("Uppercase:", str.toUpperCase());

// 3. toLowerCase()
console.log("Lowercase:", str.toLowerCase());

// 4. charAt()
console.log("Character:", str.charAt(20));

// 5. indexOf()
console.log("Index:", str.indexOf("Script"));

// 6. slice()
console.log("Slice:", str.slice(0, 20));