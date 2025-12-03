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
	//  4 ortgidix
		Span();
		Span(const Span& other);
		Span &operator=(const Span& other);
		Span(unsigned int n);
		void addNumber(int _max);
		unsigned int shortestSpan();
		unsigned int longestSpan();
		template <typename T>
		void addNumbers(T begin, T end)
		{
			size_t distance = std::distance(begin, end);
			if (_data.size() + distance > _max)
				throw (std::runtime_error("max element range"));
			_data.insert(_data.end(), begin, end);
		}


};
