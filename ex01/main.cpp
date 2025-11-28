#include "Span.hpp"

int main()
{
	Span sp = Span(5);
	try 
	{
		sp.addNumber(6);
    // std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	return 0;
}
