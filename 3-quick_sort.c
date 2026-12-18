#include "sort.h"
#include <stdio.h>

/**
 * quick_sort - sorts an array of integers in ascending order (Lomuto)
 * @array: array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	int lo, hi;

	lo = 0;
	hi = size - 1;

	quick_sort_recursion(array, lo, hi, size);
}

/**
 * quick_sort_recursion - recursively sorts a partition of the array
 * @array: array to sort
 * @lo: lowest index of the partition
 * @hi: highest index of the partition
 * @size: size of the whole array, used for printing
 */
void quick_sort_recursion(int *array, int lo, int hi, size_t size)
{
	int p;

	if (lo >= hi || lo < 0)
		return;

	p = partition(array, lo, hi, size);

	quick_sort_recursion(array, lo, p - 1, size);
	quick_sort_recursion(array, p + 1, hi, size);
}

/**
 * partition - partitions the array around the last element (Lomuto)
 * @array: array to partition
 * @lo: lowest index of the partition
 * @hi: highest index of the partition, holds the pivot
 * @size: size of the whole array, used for printing
 *
 * Return: final index of the pivot
 */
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
			if (i != j && array[i] != array[j])
			{
				swap(&array[i], &array[j]);
				print_array(array, size);
			}
		}
		j++;
	}
	if (i + 1 != j && array[i + 1] != array[j])
	{
		swap(&array[i + 1], &array[j]);
		print_array(array, size);
	}

	return (i + 1);
}

/**
 * swap - swaps two integers
 * @a: first integer
 * @b: second integer
 */
void swap(int *a, int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
