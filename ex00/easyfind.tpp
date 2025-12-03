#include "easyfine.hpp"

template <typename Container>
typename Container::iterator easyfind(const Container &T, int i)
{
	typename Container::const_iterator it = std::find(T.begin(), T.end(), i);
	if (it != T.end())
	{
		std::cout << "Found ⭐" << std::endl;
		return it;
	}
	throw std::runtime_error("Not found") ;
}


template <typename Container>
typename Container::iterator easyfind( Container &T, int i)
{
	typename Container::iterator it = std::find(T.begin(), T.end(), i);
	if (it != T.end())
	{
		std::cout << "Found ⭐" << std::endl;
		return it;
	}
	throw std::runtime_error("Not found") ;
}