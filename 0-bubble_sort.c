#include "sort.h"
#include <stddef.h>
/**
 * bubble_sort - applies bubble sort to an array
 * @array: array to be sorted
 * @size: size of array
 * 
 */
void bubble_sort(int *array, size_t size)
{
unsigned int i = 0;
int j = 0;
int k = 1;

while (k == 1)
{
	k = 0;
	while (i < size - 1)
	{
	if (array[i] > array[i + 1])
	{
		j = array[i];
		array[i] = array[i + 1];
		array[i + 1] = j;
		print_array(array, size);
		k = 1;
	}
	i++;
	}
	i = 0;
}
}
