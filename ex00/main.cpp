#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include <iterator>
#include "easyfind.hpp"

int main(void) {
    std::cout << "=== TEST 1: std::vector<int> ===" << std::endl;
    std::vector<int> vec;
    vec.push_back(10);
    vec.push_back(42);
    vec.push_back(99);
    vec.push_back(42);

    std::vector<int>::iterator vec_it = easyfind(vec, 42);
    if (vec_it != vec.end()) {
        std::cout << "found: " << *vec_it << " at index " << std::distance(vec.begin(), vec_it) << std::endl;
    } else {
        std::cout << "could not find value in vector!" << std::endl;
    }

    std::cout << "\n=== TEST 2: std::list<int> ===" << std::endl;
    std::list<int> lst;
    lst.push_back(5);
    lst.push_back(15);
    lst.push_back(25);

    std::list<int>::iterator lst_it = easyfind(lst, 15);
    if (lst_it != lst.end()) {
        std::cout << "found: " << *lst_it << " at index " << std::distance(lst.begin(), lst_it) << std::endl;
    } else {
        std::cout << "could not find 15 in list!" << std::endl;
    }

    lst_it = easyfind(lst, 999);
    if (lst_it != lst.end()) {
        std::cout << "found: " << *lst_it << std::endl;
    } else {
        std::cout << "could not find 999 in list!" << std::endl;
    }

    std::cout << "\n=== TEST 3: std::deque<int> ===" << std::endl;
    std::deque<int> deq;
    deq.push_front(100);
    deq.push_back(200);

    std::deque<int>::iterator deq_it = easyfind(deq, 100);
    if (deq_it != deq.end()) {
        std::cout << "found: " << *deq_it << " at index " << std::distance(deq.begin(), deq_it) << std::endl;
    } else {
        std::cout << "could not find value in deque!" << std::endl;
    }

    std::vector<int> empty_vec;
    if (easyfind(empty_vec, 42) == empty_vec.end()) {
        std::cout << "empty container handled safely!" << std::endl;
    }

    return 0;
}