
#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes
 * @list: Pointer to the list head
 * @left: Left node
 * @right: Right node
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;

	if (right->next != NULL)
		right->next->prev = left;

	left->next = right->next;
	right->prev = left->prev;
	left->prev = right;
	right->next = left;
}

/**
 * insertion_sort_list - Sorts a doubly linked list
 * @list: Pointer to the list head
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev != NULL &&
		       current->n < current->prev->n)
		{
			swap_nodes(list, current->prev, current);
			print_list(*list);
		}
		current = next;
	}
}
