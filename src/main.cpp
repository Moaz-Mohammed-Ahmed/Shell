#include <iostream>
#include <string>
#include <vector>

using namespace std;

string input;
bool shellstate = true;

//vector <string> shellSyntax = { "echo", "exit" };

void start() {
	cout << "$ ";
	getline(cin, input);
}

void error() {

	cout << input << ": command not found\n";
}

string checkSyntax() {

	string result = "";

	for (int i = 0; i < input.size(); i++) {
		if (input[i] == ' ') {
			break;
		}
		result += input[i];
	}
	return result;
}

void echo() {
	if (checkSyntax() == "echo") {
		if (input.size() <= 4) {
			cout << '\n';
			return;
		}
		for (int i = 5; i < input.size(); i++) {
			cout << input[i];
		}
		cout << "\n";
	}
}


int main() {
  // Flush after every std::cout / std:cerr
  cout << unitbuf;
  cerr << unitbuf;

  while (shellstate) {
	  start();

	  if (input == "exit") {
		  shellstate = false;
		  break;
	  }
	  else if (checkSyntax() == "echo") {
		  echo();
	  }
	  else {
		  error();
	  }
  }
}