#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 *
 * Return: nothing
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr_node, *next_node;
	listint_t *node_a, *node_d;

	if (list == NULL || *list == NULL)
		return;
	/* start at the 2nd node, so it can compare with the previous one */
	curr_node = (*list)->next;

	/* iterate through the linked list */
	while (curr_node != NULL)
	{
		/* saves the spot where the next loop will go from */
		next_node = curr_node->next;
		/* swap while the current node is less than the previous one */
		while (curr_node->prev != NULL && curr_node->n < curr_node->prev->n)
		{
			/* order goes from a, b, c, d to a, c, b, d (c is current) */
			node_a = curr_node->prev->prev;
			node_d = curr_node->next;

			if (node_a != NULL)
				node_a->next = curr_node; /* a->next = c */
			else
				*list = curr_node;
			curr_node->next = curr_node->prev; /* c->next = b */
			curr_node->prev->next = node_d; /* b->next = d */
			if (node_d != NULL)
				node_d->prev = curr_node->prev; /* d->prev = b */
			curr_node->prev->prev = curr_node; /* b->prev = c */
			curr_node->prev = node_a; /* c->prev = a */
			print_list(*list);
		}
		curr_node = next_node;
	}
}
