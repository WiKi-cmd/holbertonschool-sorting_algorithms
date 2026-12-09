#include "sort.h"

/**
* swap_array - swaps the position of two integers in an array
* @array: array where the swap occurs
* @i: index of the element to swap
*@j: index of the other element to swap
*/
static void swap_array(int *array, size_t i, size_t j)
{
	int temp;

	temp = array[i];
	array[i] = array[j];
	array[j] = temp;
}


/**
* sort_helper - sorts a section of an array
* @array: array we sort
* @size: size of the array
* @low: low index bound of the section we sort
* @high: high index bound of the section we sort
*/
static void sort_helper(int *array, size_t size, size_t low, size_t high)
{
	size_t i = low;
	size_t j;
	int pivot;

	if (low >= high)
		return;
	pivot = array[high];
	for (j = low; j < high; j++)
		if (array[j] < pivot)
		{
			swap_array(array, i, j);
			if (i != j)
				print_array(array, size);
			i++;
		}
	swap_array(array, i, high);
	if (array[i] != array[high])
		print_array(array, size);
	if (i > low)
		sort_helper(array, size, low, i - 1);
	sort_helper(array, size, i + 1, high);
}

/**
* quick_sort - sorts an array of integers (quicksort, lomuto partition scheme)
* @array: array to sort
* @size: size of the array
*/
void quick_sort(int *array, size_t size)
{
	if (size <= 1)
		return;
	sort_helper(array, size, 0, size - 1);
}
