#pragma once 

#include <iostream>
#include <vector>
#include <algorithm>
#include <exception>
#include <climits> // 

class Span
{
	private:
		std::vector<int> _data;
		unsigned int _max;

	public:
		Span(unsigned int n);
		void addNumber(int _max);
		unsigned int shortestSpan();
		unsigned int longestSpan();
};
