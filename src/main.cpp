#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <functional>

using namespace std;

string input;
bool shellstate = true;

unordered_set<string> commands = {
	"echo",
	"exit",
	"clear"
};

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
	unordered_map < string, function<void(); >> commands;

	commands["echo"] echo;
	commands["exit"] = exitShell;

  while (shellstate) {
	  start();

	  string command = checkSyntax();

	  auto it = commands.find(command);

	  if (it != commands.end()) {
		  it->second();
	  }
	  else {
		  error();
	  }

  }
  return 0;
}