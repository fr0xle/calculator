#ifndef CALCULATOR_PARSER_HPP
#define CALCULATOR_PARSER_HPP

#include <string>
#include <vector>

class Parser {
	private:
		//i should use something besides queue, otherwise it wont follow order of operations
		std::vector<std::string> equation;
	public:
		Parser();
		bool checkString(const std::string &input);
		std::vector<std::string> getEquation();
};
#endif
