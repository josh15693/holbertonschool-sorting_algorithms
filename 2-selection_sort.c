#include "sort.h"

/**
 * selection_sort - sorts an array of integers in ascending order
 * using the Selection sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j;
	int min_i;
	int temp;
	int found_min = 0;

	i = 0;
	j = 0;

	while (i < size)
	{
		/* start at the first index in that run */
		min_i = i;
		j = i + 1;
		while (j < size)
		{
			if (array[j] < array[min_i])
			{
				min_i = j;
				found_min = 1;
			}
			j++;
		}

		temp = array[i];
		array[i] = array[min_i];
		array[min_i] = temp;
		i++;

		if (found_min == 1)
			print_array(array, size);
		found_min = 0;
	}
}
