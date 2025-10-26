#include <stdio.h>
#include "ll_function.h"

int main()
{
	struct node* head = NULL;
	insert_node_end(&head, 30);
	insert_node_end(&head, 40);
	insert_node_end(&head, 50);
        print_nodes(head);
	insert_node_begin(&head, 20);
	insert_node_begin(&head, 10);
	print_nodes(head);
	insert_node_position(&head, 25, 4);
	print_nodes(head);

	delete_node(&head, 30);
	print_nodes(head);
	return 0;
}
