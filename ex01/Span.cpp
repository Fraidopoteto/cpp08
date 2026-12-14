#include "Span.hpp"
#include <iostream>

Span::Span() : maxSize(0) {}

Span::Span(unsigned int N) : maxSize(N) {}

Span::Span(const Span& other) : maxSize(other.maxSize), numbers(other.numbers) {}

Span& Span::operator=(const Span& src)
{
	if (this != &src) {
		this->maxSize = src.maxSize;
		this->numbers = src.numbers;
	}
	return (*this);
}

Span::~Span() {}

const char* Span::MaxSizeException::what() const throw() {
	return("Exeption: container is already full!");
}

void Span::addNumber(const int d) {
	if (numbers.size() >= maxSize)
		throw MaxSizeException();
	numbers.push_back(d);
}

void Span::printNumbers() const {
	for (std::vector<int>::const_iterator it = numbers.begin(); it != numbers.end(); ++it) {
		std::cout << *it << " ";
	}
	std::cout << std::endl;
}
