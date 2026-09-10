#include <cstddef>
#include <stdexcept>
#include "ulliststr.h"

ULListStr::ULListStr()
{
  head_ = NULL;
  tail_ = NULL;
  size_ = 0;
}

ULListStr::~ULListStr()
{
  clear();
}

bool ULListStr::empty() const
{
  return size_ == 0;
}

size_t ULListStr::size() const
{
  return size_;
}

// WRITE YOUR CODE HERE

void ULListStr::push_back(const std::string& val){
  if (head_ == nullptr){ // if empty
    Item* node = new Item;
    node->first = 0;
    node->last = 1;
    node->val[0] = val;

    head_ = node;
    tail_ = node;

    size_++;
    return;

  }
  else if (tail_->last < ARRSIZE){
    tail_->val[tail_->last] = val;
    tail_->last++;
  }
  else {
    Item* pushNode = new Item;

    pushNode->first = 0;
    pushNode->last = 1;
    pushNode->val[0] = val;

    pushNode->prev = tail_;
    tail_->next = pushNode;
    tail_ = pushNode;
    
  }
  size_++;
}

void ULListStr::pop_back(){
  if (empty()){
    return;
  }
  tail_->last -= 1;
  size_--;

  if (tail_->first == tail_->last){
    Item* temp = tail_;
    tail_ = tail_->prev;

  if (tail_ != nullptr){
    tail_->next = nullptr;
  }else {
    head_= nullptr;
  }
  delete temp;
}
}
void ULListStr::push_front(const std::string& val){
  if (head_ == nullptr){
    Item* node = new Item;
    head_ = node;
    tail_ = node;
    //push the value to the back of the array so that we can add more push fronts infront
    node->first = ARRSIZE - 1;
    node->last = ARRSIZE;
    node->val[node->first] = val;
    size_++;
    return;
  }
  if (head_->first > 0){
    head_->first -= 1;
    head_->val[head_->first] = val;
  }
  else{
    Item* node = new Item;

    node->first = ARRSIZE - 1;
    node->last = ARRSIZE;
    node->val[node->first] = val;

    node->next = head_;
    head_->prev = node;
    head_ = node;
  }
  size_++;

  }

  void ULListStr::pop_front(){
    if (head_ == nullptr){
      return;
    }
    head_->first += 1;
    size_--;

    if (head_->first == head_->last){
      Item* temp = head_;

      head_ = head_->next;


      if (head_ != nullptr){
        head_->prev = nullptr;
      }
      else{
        tail_ = nullptr;
      }
      delete temp;
    }
    
  }
    std::string const & ULListStr::back() const{
      return tail_->val[tail_->last -1];
   }
    std::string const & ULListStr::front() const{
      return head_->val[head_->first];
    }
    std::string* ULListStr::getValAtLoc(size_t loc) const{

      if (loc >= size_){
        return nullptr;
      }

      Item* curr = head_;
      size_t left = loc;

      while (curr != nullptr) {
        size_t listValues = curr->last - curr->first;

      if (left < listValues) {
        return &(curr->val[curr->first + left]);
      }
      left -= listValues;
      curr = curr->next;
    }

      return nullptr;
    }


void ULListStr::set(size_t loc, const std::string& val)
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  *ptr = val;
}

std::string& ULListStr::get(size_t loc)
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  return *ptr;
}

std::string const & ULListStr::get(size_t loc) const
{
  std::string* ptr = getValAtLoc(loc);
  if(ptr == NULL){
    throw std::invalid_argument("Bad location");
  }
  return *ptr;
}

void ULListStr::clear()
{
  while(head_ != NULL){
    Item *temp = head_->next;
    delete head_;
    head_ = temp;
  }
  tail_ = NULL;
  size_ = 0;
}
