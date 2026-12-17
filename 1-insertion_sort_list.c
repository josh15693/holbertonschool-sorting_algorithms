#include "sort.h"
#include <stddef.h>
/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 *
 * Return: nothing
 */
void insertion_sort_list(listint_t **list)
{

 listint_t *curr_node;
 listint_t *node_a;

 listint_t *node_d;
 listint_t *next_node;

if (list == NULL || *list == NULL)
	return;
curr_node = *list; //sets curr_node as head
curr_node = curr_node->next; // sets curr_node to 2nd node (so it can compare with previous)

//iterate through the linked list
while (curr_node != NULL)
{
	next_node = curr_node->next; //saves the spot where the next loop will go from
	while (curr_node->n < curr_node->prev->n) // loop that runs only if the current node is less than the previous (and therefore needs to be swapped)
	{
		node_a = curr_node->prev->prev;
		node_d = curr_node->next;

		if (node_a != NULL)
			node_a->next = curr_node; // a->next = c
		else
			*list = curr_node;
		curr_node->next = curr_node->prev; // c->next = b
		curr_node->prev->next = node_d; //b->next = d
		if (node_d != NULL)
			node_d->prev = curr_node->prev; // d->prev = b (only point from D if D is not null)
		curr_node->prev->prev = curr_node; // b->prev = c
		curr_node->prev = node_a; //c-prev = a
		print_list(*list);
	}
	curr_node = next_node;
}
}
