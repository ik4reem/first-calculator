#include <iostream>
#include <string>
using namespace std;

void calc(int stateone, string op, int statetwo) {
	int result = 0;
	if (op == "+") {
		cout << "  Your answer is: " << stateone + statetwo << endl;
	} else if (op == "-") {
		cout << "  Your answer is: " << stateone - statetwo << endl;
	} else if (op == "*" || "x") {
		cout << "  Your answer is: " << stateone * statetwo << endl;
	} else if (op == "/" || ":") {
		cout << stateone / statetwo << endl;
	}
}

void pause() {
	system("pause > nul");
}
void clearScreen() {
	system("cls");
}

int main() {
	system("title Basic Win32 Calculator by Cyrax :D");
	int answers[] = {
		0, /*answer one placeholder for stdin*/
		0  /*answer two placeholder for stdin*/
	};
	string operand, aquamark = R"(
   _____      _            _       _             
  / ____|    | |          | |     | |            
 | |     __ _| | ___ _   _| | __ _| |_ ___  _ __ 
 | |    / _` | |/ __| | | | |/ _` | __/ _ \| '__|
 | |___| (_| | | (__| |_| | | (_| | || (_) | |   
  \_____\__,_|_|\___|\__,_|_|\__,_|\__\___/|_|   )"; 

	while (true) {
	cout << aquamark <<"\n\n  Welcome to the calculator." << endl;
	
	operand = "";

	// user inputs                          
	cout << "  Enter your first number: "; 
	if (!(cin >> answers[0])) { /* <- integer checker, otherwise throw error*/
		cout << "  ** Invalid 1st! **";
		return 1;
	}
	cout << endl;

	cout << "  Select your Operand\n   (- + * /)\n    [x and : also works]: ";
	if (!(cin >> operand)) {
		cout << "  ** Invalid Operator! **";
		return 1;
	}
	cout << endl;

	cout << "  Enter your second number: ";
	if (!(cin >> answers[1])) {
		cout << "  ** Invalid 2nd! **";
		return 1;
	}
	cout << endl;


	// calculation time >:)
	calc(answers[0], operand, answers[1]);
	pause();
	clearScreen();
  }
}
