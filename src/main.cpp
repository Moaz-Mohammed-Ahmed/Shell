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

  start();
  while (shellstate == true) {
	  if (input == "exit") {
		  shellstate = false;
		  exit;
	  }
	  error();
  }
}