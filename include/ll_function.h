#ifndef LL_FUNCTION
#define LL_FUNCTION

#include <stdio.h>

struct node{
	int data;
	struct node* next;
};

void insert_node_end(struct node** head, int data);
void insert_node_begin(struct node** head, int data);
void delete_node(struct node** head, int key);
void print_nodes(struct node* head);
void insert_node_position(struct node** head, int data, int pos);

#endif
