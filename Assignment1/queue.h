#pragma once
#ifndef QUEUE_H
#define QUEUE_H

typedef struct 
{
	char username[11];
	int level;
	int faction;
}User;

typedef struct Node 
{
	User data;
	struct Node* next;
}Node;

typedef struct 
{
	Node* head;
	Node* tail;
}Queue;

void initQueue(Queue *q);
int isEmpty(Queue *q);
void enqueue(Queue *q, User u);
User dequeue(Queue *q);

#endif // !QUEUE_H
