#include "minFunc.h"
const int * min(const int arr[], int arrSize) {
    if(arrSize == 0){ // base case
        return nullptr;
    }
    if(arrSize == 1){ // 2nd base case, once we reach the end of the array, we return that element. 
        return arr;
    }
    
    else{ // we still have elements in the list, size is greater than 1
        // we create a temp variable because if we return the recurisve funciton again, i get a timed out error
        // we do arr + 1 to move the arr start. if we just keep it at arr, we will just stay at 9, and never move over
        // we do size - 1 to keep splitting the array to reach our base case.
        const int * currMin = min(arr + 1, arrSize - 1);
        if(*arr < *currMin){ // if arr is less than the other number we are comparing, then we return arr, which will be our smallest int. 
            return arr;
        }
        return currMin;  // if arr is not less than the other number we are comapring, then we return the othe rnumber because that is our smallest int
    }
}
// keep going through the array until we reach the last element, then we can begin comparing the elements to find the minimum value
// if the value at arr is less than function call, we return arr
// if the function call is the minimum we value, we wll return that, and then do the comparison again for the next element in the array
/*
    [9, 3, 5, 1, 6, 2, 7]
    min = 1;
    [9], [3, 5, 1, 6, 2, 7]
    [9], [3], [5, 1, 6, 2, 7]
    [9], [3], [5], [1, 6, 2, 7]
    [9], [3], [5], [1], [6, 2, 7]
    [9], [3], [5], [1], [6], [2, 7]
    [9], [3], [5], [1], [6], [2], [7]
    the array size starts at 7,
    then the next split the size is 6,
    the next slpit is 5,
    we should keep recursing through until the size is 1

    compare if 2 > 7
    then compare if that is less than 6,
    then compare that if its less than 1,
    then keep comparing until.
    every time we split the array we need to decrease the arrSize
    */