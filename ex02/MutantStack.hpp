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
		
		MutantStack() : std::stack<T, Container>() {};
		MutantStack(const MutantStack &other) : std::stack<T, Container>(other) {};
		MutantStack &operator=(const MutantStack &other) {
			if (this != &other)
				std::stack<T, Container>::operator=(other);
			return *this;
		};
		~MutantStack(){};
		iterator begin() {
			return this->c.begin();
		};
		iterator end() {
			return this->c.end();
		};
		const_iterator begin() const {
			return this->c.begin();
		};
		const_iterator end() const {
			return this->c.end();
		};
};
