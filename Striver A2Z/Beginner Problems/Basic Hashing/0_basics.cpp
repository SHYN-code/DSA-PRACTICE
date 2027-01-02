#include <bits/stdc++.h>
using namespace std;
//! Hashing in Data Structures: Hash Maps and Collisions

//* Hashing is a technique used to store and retrieve data efficiently based on a key. 
//* It is commonly used when a problem requires frequent operations such as finding 
//* whether an element exists, inserting a new element, deleting an element, or counting how many times an element occurs.

//? [2, 5, 2, 8, 5, 2]  --  the frequency information can be stored as:
//* 2 → 3
//* 5 → 2
//* 8 → 1
//* Here, 2, 5, and 8 are the keys, while their frequencies are the values associated with those keys.

//? Why Is Hashing Used?
//* Many problems require repeatedly checking or updating information associated with a particular value. 
//* A common use of this fast lookup is counting array-element frequencies.

//* For example:

//* Checking whether an element exists in an array.
//* Counting the frequency of each element.
//* Finding the most frequent element.
//* ounting distinct elements.
//* Storing key-value relationships.
//* Checking whether two elements or strings have already been seen.
//* Quickly inserting or deleting elements.

//? How Does Hashing Work?
//* The main idea behind hashing is to transform a key into an index or location where the corresponding information can be stored.
//* A hash function takes a key and produces a hash value.

//* For example, consider a simple hash function:
//* hash(key) = key % 10 

//? for the values : 12, 25, 37
//* the hash values are :
//* 12%10 = 2
//* 25%10 = 5
//* 37%10 = 7
//* These values can be used as positions in a hash table.

//? Hash Table
//* A hash table is a data structure used to store information using hashing.
//* It stores elements based on the result produced by the hash function.
//* Depending on the problem, a hash table can store either a value itself or additional information associated with that value.


//? Hash Set and Hash Map
//* A hash set stores unique elements.
//* Input:  [2, 5, 2, 8, 5, 2]
//* Hash Set:
//* 2
//* 5
//* 8
//* Duplicate values are stored only once.

//* A hash map stores data in the form of:
//* Key → Value
//* For example, while counting frequencies:
//* 2 → 3
//* 5 → 2
//* 8 → 1


//? Collision in Hashing
//* Different keys can sometimes produce the same hash value. This situation is called a collision.
//* both 12 and 22 produce the same hash value:
//* Hash tables use techniques such as separate chaining and open addressing to handle collisions.

//? Separate Chaining:
//* Stores multiple elements that map to the same index in a linked list or 
//* another suitable data structure. Each index can therefore hold multiple elements, 
//* allowing collisions to be handled without searching for another empty position.

//? Open Addressing: 
//* Stores all elements directly within the hash table. When a collision occurs, it searches for 
//* another empty position using a probing technique such as linear probing or quadratic probing.


//? Search, Insert, and Delete in Hashing
//* Hash-based data structures are mainly useful because they provide efficient operations.

//* The search operation checks whether a key is present.
//* Hash Set: {2, 5, 8}
//* searching for 5 finds the element directly through its hash-based location.
//* The average time complexity of searching in a hash table is: O(1)

//* The insert operation adds a new key or key-value pair to the hash table.
//* The average time complexity of insertion is: O(1)

//* The delete operation removes a key or key-value pair from the hash table.
//* The average time complexity of deletion is: O(1)

int main()
{
//! Unordered map
    unordered_map<int, int> um = {{1,25},{2,4},{3,9}};
    //* We can add elements here 4 is key and 8 is value
    um[4] = 8;
    um.insert(pair<int, int>(5,25));
    um.insert(make_pair(39,25));

    //* traverse
    for(auto x : um){
        cout << x.first << "->" << x.second << endl;
    }

    //* to find a value
    auto it = um.find(4);
    cout << (*it).first << "----" << (*it).second <<endl;


    //* Count of numbers (TC : O(N))
    vector<int> arr = {1,1,1,1,1,1,2,2,2,2,2,2,3,3,3,3,3,3,4,4,4,4,4,4,5,5,5,5,5};
    unordered_map<int, int> arr1 = {};
    for(auto v : arr){
        if(arr1.find(v) != arr1.end()){          //* if fail to find value it returns the end iterator
            arr1[v]++;
        }else{
            arr1[v] = 1;
        }
    }
    for(auto x : arr1){
        cout << x.first << "->" << x.second << endl;
    }


    //* BUCKET SIZE
    unordered_map<int, int> chec = {{1,1},{2,1},{4,3}};
    chec[6] = 7;
    chec[8] = 7;
    chec[10] = 9;

    cout << chec.bucket_size(1) << ", " << chec.bucket_count() << endl;
}


