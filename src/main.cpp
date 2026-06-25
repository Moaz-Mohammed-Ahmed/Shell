#include <iostream>
#include <string>
#include <vector>

using namespace std;

string input;
bool shellstate = true;

//vector <string> shellSyntax = { "echo", "exit" };

void start() {
	cout << "$ ";
	getline(cin, input) >> input;
}

void error() {
	cout << input << ": command not found\n";
}

string checkSyntax() {

	string result = "";

	for (int i = 0; i < input.size(); i++) {
		if (input[i] == " ") {
			break;
		}
		result += input[i];
	}
	return result;
}

void echo() {
	if (checkSyntax() == "echo") {
		for (int i = 4; i <= input.size()-4; i++) {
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