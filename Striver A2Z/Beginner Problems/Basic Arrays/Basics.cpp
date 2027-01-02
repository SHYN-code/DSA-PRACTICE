//! Introduction and Basics of Arrays
//* An array is a linear data structure that stores multiple elements of the same data type in a fixed sequence.
//* Every element occupies a specific position, called an index, which allows it to be accessed directly.
//* Most programming languages use zero-based indexing, 

//* Array elements are stored in contiguous memory locations,
//? Address of arr[i] = Base Address + (i × Size of Each Element)

//* The size and capacity of an array are not always the same.

//? One-Dimensional Array
//* A one-dimensional array stores elements in a single sequence.
//* Each element is identified using one index.

//? Two-Dimensional Array
//* A two-dimensional array stores elements in rows and columns, similar to a matrix.
//* An element requires a row index and a column index. 

//? Multidimensional Array
//* An array containing more than two dimensions is called a multidimensional array. 
//* Such arrays are useful when information needs to be represented across several dimensions.

//? Static Array
//* A static array has a fixed capacity determined when the array is created.
//* Its allocated storage cannot be expanded directly.

//? Dynamic Array
//* A dynamic array can increase its capacity when more space is required.
//* Structures such as C++ vector and Java ArrayList behave like dynamic arrays.

//todo : Basic Operations on Arrays
//? 1. Access an Array Element(TC : O(1), SC : O(1))
//* arr = [10, 20, 30, 40]
//* arr[2] = 30

//? 2. Traverse an Array (TC : O(N), SC : O(1))
//* 10 → 20 → 30 → 40

//? 3. Update an Array Element( TC : O(1), SC : O(1))

//? 4. Insert an Element at a Given Position(T:O(N), S:O(1))

//? 5. Delete an Element from a Given Position(T:O(N), S:O(1))

//? 6. Search for an Element
//* Linear Search((T:O(N), S:O(1)))
//* Binary Search(T:O(log N))


