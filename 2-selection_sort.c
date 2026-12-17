void selection_sort(int *array, size_t size)
{
	int i, j;
	int min;
	i = 0;
	j = 0;

	while (i < size)
	{
		min = array[0];
		j = i;
		while (j < size)
		{
			if (array[j] < min)
			{
				min = array[j];
			}
			j++;
		}
		temp = array[i];
		array[i] = min;
		array[size - 1] = temp;
		i++;
	}
}

