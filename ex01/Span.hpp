#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <iterator>

class Span {
	public:
		Span();
		Span(unsigned int N);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

		class SpanException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class MaxSizeException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		void addNumber(const int d);
		void printNumbers() const;

		template <typename InputIterator>
		void addNumbers(InputIterator begin, InputIterator end) {
			if (numbers.size() + std::distance(begin, end) > maxSize)
				throw MaxSizeException();
			numbers.insert(numbers.end(), begin, end);
		}

		unsigned int shortestSpan() const;
		unsigned int longestSpan() const;
	
	private:
		unsigned int maxSize;
		std::vector<int> numbers;
};

#endif
