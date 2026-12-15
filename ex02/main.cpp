#include "MutantStack.hpp"
#include <iostream>
#include <list>
#include <string>

int main()
{
	std::cout << "===== Subject Test: MutantStack<int> =====\n\n";
	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << "top:  " << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "size: " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;

	std::cout << "content (bottom -> top):\n";
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::stack<int> s(mstack);

	std::cout << "\n===== Subject Comparison: std::list<int> =====\n\n";
	std::list<int> lst;

	lst.push_back(5);
	lst.push_back(17);

	std::cout << "back: " << lst.back() << std::endl;
	lst.pop_back();
	std::cout << "size: " << lst.size() << std::endl;

	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);

	std::list<int>::iterator lit = lst.begin();
	std::list<int>::iterator lite = lst.end();

	++lit;
	--lit;

	std::cout << "content (front -> back):\n";
	while (lit != lite)
	{
		std::cout << *lit << std::endl;
		++lit;
	}

	std::cout << "\n===== Reverse Iterators (top -> bottom) =====\n\n";
	MutantStack<int>::reverse_iterator rit = mstack.rbegin();
	MutantStack<int>::reverse_iterator rite = mstack.rend();

	while (rit != rite)
	{
		std::cout << *rit << std::endl;
		++rit;
	}

	std::cout << "\n===== Const MutantStack & Copy Test =====\n\n";
	const MutantStack<int> constStack(mstack);
	mstack.push(999); // Darf constStack nicht verändern!

	std::cout << "constStack (should NOT contain 999):\n";
	for (MutantStack<int>::const_iterator cit = constStack.begin(); cit != constStack.end(); ++cit)
	{
		std::cout << *cit << std::endl;
	}

	MutantStack<int> assignedStack;
	assignedStack = constStack;
	std::cout << "assignedStack size: " << assignedStack.size() << std::endl;

	std::cout << "\n===== String MutantStack Test =====\n\n";
	MutantStack<std::string> strStack;
	strStack.push("Hello");
	strStack.push("42");
	strStack.push("Wolfsburg");

	for (MutantStack<std::string>::iterator sit = strStack.begin(); sit != strStack.end(); ++sit)
	{
		std::cout << *sit << std::endl;
	}

	return 0;
}
