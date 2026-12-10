#include <iostream>
#include <string>
#include "../include/parser.hpp"

using namespace std;

int main() {
	Parser parser;
	string input;
	cout << "enter your equation: ";
	while (getline(cin,input) && !parser.checkString(input)) {
		cout << "improper input. please only use numbers and operators. no parenthesis or letters allowed.\nenter your equation: ";
	}
	cout << endl << input;
	return 0;
}
