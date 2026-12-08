#include "sort.h"

/**
* swap_with_prev - swaps node with the previous
* @list: list whare the node is
* @node: node to swap
*/
static void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *prev;

	if (!*list || !node->prev)
		return;
	prev = node->prev;
	if (prev->prev)
		prev->prev->next = node;
	node->prev = prev->prev;
	prev->next = node->next;
	if (node->next)
		node->next->prev = prev;
	node->next = prev;
	prev->prev = node;
	if (!node->prev)
		*list = node;
}

/**
* insertion_sort_list - sorts doubly linked list of integers (insertion sort)
* @list: list to sort
*/
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next;

	if (!list || !*list || !(*list)->next)
		return;
	current = (*list)->next;
	while (current)
	{
		next = current->next;
		while (current->prev && current->prev->n > current->n)
		{
			swap_with_prev(list, current);
			print_list(*list);
		}
		current = next;
	}
}
