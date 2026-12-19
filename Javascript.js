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