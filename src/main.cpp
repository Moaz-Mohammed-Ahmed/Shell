#include <iostream>
#include <string>
#include <unordered_map>
#include <functional>
#include <unistd.h>
#include <cstdlib>

using namespace std;

string input;
bool shellstate = true;

unordered_map <string, function<void()>> commands;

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
		if (input.size() <= 4) {
			cout << '\n';
			return;
		}
		for (int i = 5; i < input.size(); i++) {
			cout << input[i];
		}
		cout << "\n";
	}

void exitShell() {
	shellstate = false;
}

string argument()
{
	size_t pos = input.find(' ');

	if (pos == string::npos)
		return "";

	return input.substr(pos + 1);
}


void typeCommand()
{
	string cmd = argument();

	if (commands.find(cmd) != commands.end())
	{
		cout << cmd << " is a shell builtin\n";
		return;
	}

	char* pathEnv = getenv("PATH");

	if (pathEnv == nullptr)
	{
		cout << cmd << ": not found\n";
		return;
	}

	string pathString(pathEnv);

	size_t start = 0;
	size_t end;

	while ((end = pathString.find(':', start)) != string::npos)
	{
		string dir = pathString.substr(start, end - start);

		string fullPath = dir + "/" + cmd;

		if (access(fullPath.c_str(), X_OK) == 0)
		{
			cout << cmd << " is " << fullPath << "\n";
			return;
		}

		start = end + 1;
	}

	string dir = pathString.substr(start);

	string fullPath = dir + "/" + cmd;

	if (access(fullPath.c_str(), X_OK) == 0)
	{
		cout << cmd << " is " << fullPath << "\n";
		return;
	}

	cout << cmd << ": not found\n";
}

int main() {

	commands["echo"] = echo;
	commands["exit"] = exitShell;
	commands["type"] = typeCommand;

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