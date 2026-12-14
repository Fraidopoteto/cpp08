#include <iostream>
#include <string>
#include <sstream>
#include "Span.hpp"

int main() {
	std::cout << "=====Test addNumber()=====\n\n\ncontainer size: ";
	std::string user_input;

	unsigned int maxSize = 0;

	while (std::getline(std::cin, user_input))
	{
		std::istringstream iss(user_input);
		if (!(iss >> maxSize) || !iss.eof()) {
			std::cout << "Invalid input! Please enter a positive number (0 to UINT_MAX): ";
			continue;
		}
		break;
	}

	Span sp(maxSize);

	std::cout << "\nadd any number between INT_MIN/INT_MAX, write 'exit' to finish:\n";
	while (std::getline(std::cin, user_input))
	{
		if (user_input == "exit")
			break;

		std::istringstream iss(user_input);

		int d;
	
		if (!(iss >> d) || !iss.eof()) {
			std::cout << "Error: INT_MIN/INT_MAX!\n";
			continue;
		}
	
		try {
			sp.addNumber(d);
		} catch (const std::exception& e) {
			std::cerr << e.what() << std::endl;
			break;
		}
	}
	std::cout << "\n\nContainer content: ";
	sp.printNumbers();
}
