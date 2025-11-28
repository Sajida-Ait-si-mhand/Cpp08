#pragma once

#include <stack>
#include <deque>

template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
	public:
		typedef typename std::stack<T, Container>::container_type container_type;
		// std::stack::container_type -> std::deque<T> by default
		// std::container_type = deque<T=int>
		typedef typename container_type::iterator iterator;
		//deque<int>::iterator
		typedef typename container_type::const_iterator const_iterator;
		
		MutantStack();
		MutantStack(const MutantStack &other);
		MutantStack &operator=(const MutantStack &other);
		~MutantStack();

		iterator begin();
		iterator end();
		const_iterator begin() const;
		const_iterator end() const;
};
