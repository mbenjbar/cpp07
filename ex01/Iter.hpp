#pragma once
#include "iostream"


template <typename T>

void	iter(T *array, const int length, void (*f)(T &element))
{
	if (!array || length <= 0 || !f)
		return;
	for (int i = 0; i < length; i++)
		f(array[i]);
}