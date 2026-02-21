
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"

void initQueue(Queue* q) //Initialize an empty queue
{
	q->head = NULL;
	q->tail = NULL;
}
int isEmpty(Queue* q) //Check for an empty head and thus an empty queue, returns 1 if empty and 0 if not
{
	return (q->head == NULL);
}
void enqueue(Queue* q, User u) //Add user to queue at the head if empty and at the tail if there is already a username at the head or in the queue
{
	Node* newNode = (Node*)malloc(sizeof(Node)); //Dynamically allocate space for a new node in the linked list
	if (!newNode) return; //Stop function in case of memory allocation fail
	newNode->data = u;
	newNode->next = NULL;

	if (isEmpty(q)) //If the queue is empty, insert the node at the head of the queue
	{
		q->head = newNode;
		q->tail = newNode;
	}
	else //If not, insert it at the tail of the queue
	{
		q->tail->next = newNode;
		q->tail = newNode;
	}

}
User dequeue(Queue* q)
{
	if (isEmpty(q)) //Initialize an empty User to return in case of an empty queue
	{
		User emptyUser = { "", 0, 0 };
		return emptyUser;
	}

	Node* temp = q->head;
	User data = temp->data;
	q->head = q->head->next;

	if (q->head == NULL) //Check for cases of a single user queue
	{
		q->tail = NULL;
	}

	free(temp); //Once the new head of the queue is adjusted, free the old head of the queue from memory
	return data; //Data of the old head of the queue is then returned after removing it
}


