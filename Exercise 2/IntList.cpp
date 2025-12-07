#include "IntList.h"

#include <ostream>

using namespace std;

IntList::IntList() : head(nullptr) {}


void IntList::push_front(int val) {
   if (!head) {
      head = new IntNode(val);
   } else {
      IntNode *temp = new IntNode(val);
      temp->next = head;
      head = temp;
   }
}


/*
This week you convert the operator<< function to use a recursive solution and add 
a recursive exists function that determines whether a particular integer value exists within the IntList
*/

ostream & operator<<(ostream &out, IntNode *curr){
   // the helper function
   // our base case that will stop once the list has reached the end
   // it will return out, which is just the value at that linked list.
   if(curr == nullptr){
      return out;
   }
   out << curr->value;
   if(curr->next != nullptr){
      out << ' ';
   }
   // this will help us move to the next node in the list.
   out << curr->next;
   return out;
}

/* Outputs to a single line all of the int values stored in the list, each separated by a space. 
   This function does NOT output a newline or space at the end.
*/
ostream & operator<<(ostream &out, const IntList &list){
   // the function that we call in main
   // this calls the helper function which has a node that will help us keep track of the linked list
   out << list.head;
   return out;
}

/* Returns true if the integer passed in is contained within the IntList.
   Otherwise returns false.
*/
bool IntList::exists(int value) const{
   // go through the linked list and compare if that value exists
   // question about how to go through the list? 
   return exists(head, value);
}

// helper function
bool IntList::exists(IntNode *curr, int value) const{
   // base case that has nullptr as our stopping point for recursion
   if(curr == nullptr){
      return false;
   }
   // if the value is equal to the given value, then that means that number exists in the list
   else if(curr->value == value){
      return true;
   }
   else{
      // if it doesnt exist, we keep going through the list
      // at the end if the function doesn't find the value, we return false which is the base case
      return exists(curr->next, value);
   }
}