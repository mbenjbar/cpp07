#pragma once

#include <iostream>
#include <cstdlib>
#include <ctime>

template <typename T>
class Array
{
	private:
		T *array;
		unsigned int arr_size;
	public:
		Array(): array(NULL), arr_size(0) {}

        Array(unsigned int n): array(new T[n]),  arr_size(n) {}
		
        Array(const Array& other)
		{
            arr_size = other.arr_size;
            array = new T[arr_size];
            int i = 0;
            while (i < arr_size)
            {
                array[i] =	other.array[i];
                i++;
            }	
		}

		Array& operator=(const Array& other)
		{
			if (this != &other)
			{
				delete []array;
				arr_size = other.arr_size;
				array = new T[arr_size];
				int i = 0;
                while (i < arr_size)
                {
                    array[i] =	other.array[i];
                    i++;
                }
			}
			return *this;
		}

		~Array() {delete []array;}

        unsigned int size() const {return arr_size;}

		T& operator[](unsigned int i)
        {
			if (i >= arr_size)
				throw std::out_of_range("Index out of range");
			return array[i];
		}
		
        const T& operator[](unsigned int i) const
        {
			if (i >= arr_size)
				throw std::out_of_range("Index out of range");
			return array[i];
		}
};