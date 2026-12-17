#include "sort.h"
#include <stdio.h>

void quick_sort(int *array, size_t size)
{
	int lo, hi;
	
	lo = 0;
	hi = size - 1;
	
	quick_sort_recursion(array, lo, hi, size);
}

void quick_sort_recursion(int *array, int lo, int hi, size_t size)
{
	int p;

	if (lo >= hi || lo < 0)
		return;

	p = partition(array, lo, hi);
	print_array(array, size);
	
	quick_sort_recursion(array, lo, p - 1, size);
	quick_sort_recursion(array, p + 1, hi, size);	
}

int partition(int *array, int lo, int hi)
{
	int pivot;
	int i, j;
	int temp;
	
	i = lo - 1;
	j = lo;

	// pivot, at the start is just the last element of the array
	pivot = array[hi];
	
	while (j < hi)
	{
		if (array[j] < pivot)
		{
			i++;
			temp = array[i];
			array[i] = array[j];
			array[j] = temp;
		}
		j++;
	}
	temp = array[i + 1];
	array[i + 1] = array[j];
	array[j] = temp;

	return i + 1;
}

