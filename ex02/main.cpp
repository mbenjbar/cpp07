#include "Array.hpp"

int main()
{
    Array<int> first;
    std::cout << "size of first array " << first.size() << std::endl;


	Array<int> arr(7);
	std::cout << "size of arr " << arr.size() << std::endl;

    int i = 0;
    while (i < 7)
    {
        arr[i] = i * 3;
        i++;
    }

    try
    {
        i = 0;
        while (i < 8)
        {
            std::cout << "index " << i << " : " << arr[i] << std::endl;
            i++;
        }
    }
	catch(const std::exception& e)
	{
		std::cerr << "throw; " << e.what() << std::endl;
	}

	return (0);
}