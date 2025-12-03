#include "Span.hpp"

int main()
{
	Span sp = Span(5);
	try 
	{
		// sp.addNumber(-2);
		// sp.addNumber(-6);
		// sp.addNumber(-3);
		// sp.addNumber(-17);
		// sp.addNumber(-9);
		// sp.addNumber(112);
		int array[] = {1, 2, 3, 4, 18};
		sp.addNumbers(array, array + 5);

	
    std::cout << "Shortest Span: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest Span: " << sp.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	return 0;
}
