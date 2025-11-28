#include "easyfine.hpp"

template <typename Container>
void easyfind(const Container &T, int i)
{
	typename Container::const_iterator it = std::find(T.begin(), T.end(), i);
	if (it != T.end())
	{
		std::cout << "Founded ⭐" << std::endl;
		return;
	}
	throw std::runtime_error("Not found") ;
}