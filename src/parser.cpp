#include "../include/parser.hpp"
#include <algorithm>
#include <cctype>

Parser::Parser() {}

bool Parser::checkString(const std::string &input) {
	if (std::any_of(input.begin(),input.end(),[](unsigned char c) {
				return std::isalpha(c) || c == '(' || c == ')' || c == '[' || c == ']' || c == '{' || c == '}' || c == '!' || c == '^' || c == '@' || c == '#' || c == '$' || c == '`' || c == '\\' || c == '~' || c == '|' || c == '=' || c == '_';
				})) {
		return false;
	}
	//remove commas and split each operator and number apart and put them in order into the equation queue
	std::string temp;
	for (int i=0;i<static_cast<int>(input.length());i++) {
		if (input.at(i)==',') {
			continue;
		}
		else if (std::isdigit(input.at(i))) {
			temp += std::string(1,input.at(i));
		}
		else {
			if (!temp.empty()) {
				equation.push_back(temp);
				temp="";
			}
			equation.push_back(std::string(1,input.at(i)));
		}
	}
	if (!temp.empty()) {
		equation.push_back(temp);
	}
	return true;
}

std::vector<std::string> Parser::getEquation() {
	return equation;
}
