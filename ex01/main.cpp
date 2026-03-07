#include "Iter.hpp"

template <typename T>
void	add(T &data)
{
	data += 2;
}

int main()
{
	const int lenght = 6;
	int array[lenght] = {1, 62, 99, 2, 0, 8};

	iter(array, lenght, add);
	int i = 0;
	while (i < lenght)
	{
		std::cout << array[i] << std::endl;
		i++;
	}		
}