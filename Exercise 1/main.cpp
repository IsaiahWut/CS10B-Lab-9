#include <iostream>

using namespace std;

#include "minFunc.h"

/*
Implement the following global function using a recursive algorithm to 
find and return the location of the smallest value in an array of integers. 
If the size passed in is 0, return nullptr.
You may not use a loop of any kind.
You may not use global or static variables.
*/

int main() {
   int arrSize;
   cout << "Input array size: ";
   cin >> arrSize;
   cout << endl;
   if (arrSize > 0) {
      int arr[arrSize];
      for (int i = 0; i < arrSize; ++i) {
         cin >> arr[i];
      }
      const int *minLoc = min(arr, arrSize);
      cout << "Smallest Number: ";
      cout << *minLoc << endl;
   }   
   return 0;
}
