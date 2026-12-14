#include <cstddef>
#include <iostream>
#include <string>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <list>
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
			std::cout << "Error: wrong input\n";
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

	std::cout << "\n\n=====Test shortest/longestSpan()=====\n\n\n";

	try {
		unsigned int shortest = sp.shortestSpan();
		unsigned int longest = sp.longestSpan();

		std::cout << "shortest span: " << shortest << "\n";
		std::cout << "longest span:  " << longest << "\n";
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n\n=====Subject Tests=====\n\n\n";

	Span subject = Span(5);

	subject.addNumber(6);
	subject.addNumber(3);
	subject.addNumber(17);
	subject.addNumber(9);
	subject.addNumber(11);

	std::cout << subject.shortestSpan() << std::endl;
	std::cout << subject.longestSpan() << std::endl;

	std::cout << "\n\n=====Test addNumbers()=====\n\n\n";
	std::cout << "vector:\n";

	std::vector<int> vec;
	srand(time(NULL));

	for (size_t i = 0; i < 10000; i++) {
		vec.push_back(rand());
	}

	Span bigSpan(10000);

	try {
		bigSpan.addNumbers(vec.begin(), vec.end());
		std::cout << "Successfully added " << vec.size() << " elements!\n";
		std::cout << "shortest span: " << bigSpan.shortestSpan() << "\n";
		std::cout << "longest span:  " << bigSpan.longestSpan() << "\n\n";
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "list:\n";
	std::list<int> lst;

	lst.push_back(10);
	lst.push_back(20);
	lst.push_back(30);

	Span lstSpan(3);
	
	try {
		lstSpan.addNumbers(lst.begin(), lst.end());
		std::cout << "Successfully added " << lst.size() << " elements!\n";
		std::cout << "shortest span: " << lstSpan.shortestSpan() << "\n";
		std::cout << "longest span:  " << lstSpan.longestSpan() << "\n\n";
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "int array:\n";
	int arr[] = {5, 15, 25, 35};
	size_t arrSize = sizeof(arr) / sizeof(arr[0]);

	Span intSpan(4);
	
	try {
		intSpan.addNumbers(arr, arr + 4);
		std::cout << "Successfully added " << arrSize << " elements!\n";
		std::cout << "shortest span: " << intSpan.shortestSpan() << "\n";
		std::cout << "longest span:  " << intSpan.longestSpan() << "\n";
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	return 0;
}
