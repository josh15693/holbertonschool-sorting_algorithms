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

	p = partition(array, lo, hi, size);
	
	quick_sort_recursion(array, lo, p - 1, size);
	quick_sort_recursion(array, p + 1, hi, size);	
}

int partition(int *array, int lo, int hi, size_t size)
{
	int pivot;
	int i, j;

	i = lo - 1;
	j = lo;

	pivot = array[hi];
	
	while (j < hi)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				swap(&array[i], &array[j]);
				print_array(array, size);
			}
		}
		j++;
	}
	if (i + 1 != j)
	{
		swap(&array[i + 1], &array[j]);
		print_array(array, size);
	}

	return i + 1;
}

void swap(int *a, int *b)
{
	int temp;
	
	temp = *a;
	*a = *b;
	*b = temp;
}
