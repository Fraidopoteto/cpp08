#include "Span.hpp"
#include <iostream>
#include <iostream>
#include <algorithm>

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
	return("Exeption: Container is already full!");
}

const char* Span::SpanException::what() const throw() {
	return("Exeption: Can not find span!");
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

unsigned int Span::shortestSpan() const {
	if (numbers.size() <= 1) {
		throw SpanException();
	}

	std::vector<int> sorted = numbers;
	std::sort(sorted.begin(), sorted.end());

	unsigned int Span = static_cast<unsigned int>(sorted[1]) - static_cast<unsigned int>(sorted[0]);

	for (size_t i = 1; i < sorted.size() - 1; ++i) {
		unsigned int diff = static_cast<unsigned int>(sorted[i + 1]) - static_cast<unsigned int>(sorted[i]);
		if (diff < Span)
			Span = diff;
	}

	return (Span);
}

unsigned int Span::longestSpan() const {
	if (numbers.size() <= 1) {
		throw SpanException();
	}

	std::vector<int> sorted = numbers;
	std::sort(sorted.begin(), sorted.end());

	unsigned int Span = static_cast<unsigned int>(sorted[1]) - static_cast<unsigned int>(sorted[0]);

	for (size_t i = 1; i < sorted.size() - 1; ++i) {
		unsigned int diff = static_cast<unsigned int>(sorted[i + 1]) - static_cast<unsigned int>(sorted[i]);
		if (diff > Span)
			Span = diff;
	}

	return (Span);
}