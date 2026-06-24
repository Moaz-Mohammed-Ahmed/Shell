#include <iostream>
#include <string>
using namespace std;

int main() {
  // Flush after every std::cout / std:cerr
  cout << unitbuf;
  cerr << unitbuf;

  string input;

  bool shellstate = true;

  void reset(); {

  cout << "$ ";
  cin >> input;

  }

  void error(); {
	  cout << input << ": command not found";
  }

  while (shellstate = true) {
	  reset();
	  error();
  }
}