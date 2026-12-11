#include <iostream>
#include <string>
#include <vector>
#include "../include/parser.hpp"

using namespace std;

int main() {
	Parser parser;
	string input;
	cout << "enter your equation: ";
	while (getline(cin,input) && !parser.checkString(input)) {
		cout << "improper input. please only use numbers and basic arithmetic operators.\nenter your equation: ";
	}
	cout << endl;
	vector<string> equation = parser.getEquation();
	cout << "this is the function you entered (commas have been removed): ";
	for (int i=0;i<static_cast<int>(equation.size());i++) {
		cout << equation.at(i);
	}
	return 0;
}
