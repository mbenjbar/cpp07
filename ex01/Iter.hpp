#pragma once
#include "iostream"


template <typename T>

void	iter(T *array, const int length, void (*f)(T &element))
{
	if (!array || length <= 0 || !f)
		return;
	int i = 0;
	while (i < length)
	{
		f(array[i]);
		i++;
	}
}