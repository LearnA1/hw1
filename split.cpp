/*
CSCI 104: Homework 1 Problem 1

Write a recursive function to split a sorted singly-linked
list into two sorted linked lists, where one has the even 
numbers and the other contains the odd numbers. Students 
will receive no credit for non-recursive solutions. 
To test your program write a separate .cpp file and #include
split.h.  **Do NOT add main() to this file**.  When you submit
the function below should be the only one in this file.
*/

#include "split.h"

/* Add a prototype for a helper function here if you need */
void addNode(Node*& list, Node* node);

void addNode(Node*& list, Node* node){
  if (list == nullptr){
  list = node;
  return;
  }
  if (list->next == nullptr){
    list->next = node;
    node->next= nullptr;
    return;
  }
  addNode(list->next, node);

}
void split(Node*& in, Node*& odds, Node*& evens)
{
  /* Add code here */
// WRITE YOUR CODE HERE
  if (in == nullptr){
    return;
  }
  Node* curr = in;
  in = in->next;
  curr->next = nullptr;

  if (curr->value % 2 == 0){
    addNode(evens, curr);
  }
  else {
    addNode(odds, curr);
  }
  split(in, odds, evens);
  


}



/* If you needed a helper function, write it here */
