#include <string>
#include <vector>
#include <iostream>
#include <sstream>

#include "ulliststr.h"

using namespace std;


//Use this file to test your ulliststr implementation before running the test suite

int main(int argc, char* argv[])
{
  ULListStr list;

  list.push_back("A");
  list.push_back("B");

  cout <<  list.size() << endl;
  cout <<  list.front() << endl;
  cout <<  list.back() << endl;

  list.push_front("D");

  cout <<  list.size() << endl;
  cout <<  list.front() << endl;
  cout <<  list.back() << endl;


  cout << "print the whole list: " << endl;
  for(size_t i = 0; i < list.size(); i++) {
    cout << list.get(i) << " ";
  }
  cout << endl;

  list.pop_back();
  list.back();

  list.pop_front();
  list.front();


  list.set(0, "X");
  list.get(0);
  }




