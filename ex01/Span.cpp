
#include "Span.hpp"

Span::Span(unsigned int n)
{
	_max = n;
}

void Span::addNumber(int n)
{
	if (_data.size() >= _max)
	{
		throw std::runtime_error("Span is full");
	}
	else 	
		_data.push_back(n);
}

unsigned int Span::shortestSpan()
{
	int diff;
	if (_data.size() > 2)
	{
		std::vector <int> temp = _data;
		std::sort(temp.begin(), temp.end());
		int shortest = INT_MAX;
		for (std::size_t i = 0; i < temp.size() - 1; i++)
		{
			diff = temp[i+1] - temp[i];
			if (diff < shortest)
				shortest = diff;
		}
		return shortest;
	}
	else
	{
		throw std::runtime_error("Not enough numbers");
	}
}

unsigned int Span::longestSpan()
{
	if (_data.size() > 2)
	{
		int max = *std::max_element(_data.begin(), _data.end()); 
		int min = *std::min_element(_data.begin(), _data.end());
		return (max - min);
	}
	else
	{
		throw std::runtime_error("Not enough numbers");
	}
}
