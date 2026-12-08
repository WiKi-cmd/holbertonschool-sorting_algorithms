#include "sort.h"

/**
* bubble_sort - sorts array of integers in ascending order (Bubble sort)
* @array: array to sort
* @size: size of the array
*/
void bubble_sort(int *array, size_t size)
{
	size_t index;
	size_t pass = 0;
	int tmp;

	if (size <= 1)
		return;
	for (; pass < size - 1; pass++)
	{
		index = 0;
		for (; index < size - pass - 1; index++)
		{
			if (array[index] > array[index + 1])
			{
				tmp = array[index];
				array[index] = array[index + 1];
				array[index + 1] = tmp;
				print_array(array, size);
			}
		}
	}
}
