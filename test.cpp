#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
	std::vector<int> v;
	v.push_back(5);
	v.push_back(3);
	v.push_back(17);
	v.push_back(9);

	std::sort(v.begin(), v.end());

	std::cout << "Sorted numbers: ";
	for (std::vector<int>::iterator it = v.begin(); it != v.end(); ++it)
	{
		std::cout << *it << " ";
	}
	std::cout << std::endl;
	return 0;
}