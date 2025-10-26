#include <stdio.h>
#include <stdlib.h>
#include "ll_function.h"


void print_nodes(struct node* head)
{
	while(head != NULL)
	{
		printf("%d ->", head->data);
		head = head->next;
	}
	printf("NULL\n");
}

void insert_node_begin(struct node** head, int data)
{
	struct node* new_node = malloc(sizeof(struct node));
	new_node->data = data;
	new_node->next = *head;
	*head = new_node;
}

void insert_node_end(struct node** head, int data)
{
	struct node* new_node = malloc(sizeof(struct node));
	new_node->data = data;
        new_node->next = NULL;
        struct node* temp = *head;
	if(*head == NULL)
	{
		*head = new_node;
		return;
	}
	while(temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = new_node;
}

void delete_node(struct node** head, int key)
{
	struct node *temp = *head, *prev = NULL;
        if(temp != NULL && temp->data == key)
	{
		*head = temp->next;
		free(temp);
		return;
	}
	while(temp != NULL && temp->data != key)
	{
		prev = temp;
		temp = temp->next;
	}
	if(temp->next == NULL) return;
	prev->next = temp->next;
	free(temp);
}

void insert_node_position(struct node** head, int data, int pos)
{
	struct node* new_node = malloc(sizeof(struct node));
	new_node->data = data;
	struct node* temp = *head;
	if(pos == 1)
	{
		new_node->next = *head;
		*head = new_node;
		return;
	}
	for(int i = 1; i < pos - 1 && temp != NULL; i++)
	{
		temp = temp->next;
	}
	if(temp->next == NULL)
	{
		free(new_node);
		return;
	}
	new_node->next = temp->next;
	temp->next = new_node;
}


		
