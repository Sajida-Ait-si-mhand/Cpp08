#include "easyfine.hpp"
#include "easyfind.tpp"


int main()
{	
	std::vector<int> int_vec;
	int_vec.push_back(1);
	int_vec.push_back(2);
	int_vec.push_back(3);
	int_vec.push_back(4);
	try
	{
		easyfind(int_vec, 2);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}