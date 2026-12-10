#include "../include/parser.hpp"
#include <algorithm>
#include <cctype>

Parser::Parser() {}

bool Parser::checkString(const std::string &input) {
	if (std::any_of(input.begin(),input.end(),[](unsigned char c) {
					return std::isalpha(c) || c == '(' || c == ')' || c == '[' || c == ']' || c == '{' || c == '}';
				})) {
		return false;
	}
	return true;
}
