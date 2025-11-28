#include "Span.hpp"

int main()
{
	Span sp = Span(5);

	sp.addNumber(3);
	sp.addNumber(1);
	sp.addNumber(4);
	sp.addNumber(2);
	sp.addNumber(5);
	try 
	{
		sp.addNumber(6); 
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	return 0;
}