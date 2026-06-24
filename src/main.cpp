#include <iostream>
#include <string>
using namespace std;

string input;
bool shellstate = true;

void reset() {

	cout << "$ ";
	cin >> input;

}

void error() {
	cout << input << ": command not found\n";
	
}

int main() {
  // Flush after every std::cout / std:cerr
  cout << unitbuf;
  cerr << unitbuf;

  if (input == "exit") {
	  shellstate = false;
  }

  while (shellstate == true) {
	  reset();
	  error();

  }
}