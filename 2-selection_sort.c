#include "sort.h"

/**
* selection_sort - sorts array of integer (selection sort)
* @array: array to sort
* @size: size of the array
*/
void selection_sort(int *array, size_t size)
{
	size_t index = 0;
	size_t index_deux;
	size_t min;
	int temp;

	if (size <= 1)
		return;
	for (; index < size - 1; index++)
	{
		min = index;
		for (index_deux = index; index_deux < size; index_deux++)
		{
			if (array[min] > array[index_deux])
				min = index_deux;
		}
		if (min != index)
		{
			temp = array[index];
			array[index] = array[min];
			array[min] = temp;
			print_array(array, size);
		}
	}
}
