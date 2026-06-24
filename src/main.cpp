#include <iostream>
#include <string>
using namespace std;

string input;
bool shellstate = true;

void start() {
	cout << "$ ";
	getline(cin, input) >> input;
}

void error() {
	cout << input << ": command not found\n";
}

void echo() {
	if (input == "echo") {
		for (int i = 5; i <= input.size()-5; i++) {
			cout << input[i];
		}
	}
}

int main() {
  // Flush after every std::cout / std:cerr
  cout << unitbuf;
  cerr << unitbuf;



  while (shellstate == true) {
	  start();
	  echo();
	  if (input == "exit") {
		  shellstate = false;
		  break;
	  }
	  else {
		error();
	  }
  }
}