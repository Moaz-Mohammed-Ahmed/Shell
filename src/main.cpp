#include <iostream>
#include <string>
using namespace std;

string input;
bool shellstate = true;

void start() {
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



  while (shellstate == true) {
	  start();
	  if (input == "exit") {
		  shellstate = false;
		  break;
	  }
	  else {
		error();
	  }
  }
}