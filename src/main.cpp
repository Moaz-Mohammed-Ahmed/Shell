#include <iostream>
#include <string>
using namespace std;

string input;
bool shellstate = true;

void reset() {

	cout << "\n$ ";
	cin >> input;

}

void error() {
	cout << input << ": command not found";
	
}

int main() {
  // Flush after every std::cout / std:cerr
  cout << unitbuf;
  cerr << unitbuf;

  while (shellstate == true) {
	  reset();
	  error();
  }
}