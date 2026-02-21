#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include <time.h>

#define SAMPLE_SIZE 7
#define USERNAME_SIZE 10
#define LEVEL_CAP 60;
#define RGB 3;
int fillQueue(Queue* q, int c); //Declaration for a function to fill the queue


int main()
{
	srand(time(NULL)); //Time based random seeding to generate a different set of users any time the program runs


	Queue myQueue;
	initQueue(&myQueue);

	if (fillQueue(&myQueue, SAMPLE_SIZE) != 0)
	{
		fprintf(stderr, "Error: Failed to fill the queue\n"); //Error handling in case of inability to fill queue
		return 1;
	}
	char* factions[] = {"Red", "Green", "Blue"}; //Array of strings that holds the factions
	int c = 1;

	/*Output information of the latest dequeued user; the faction in the struct that is designated as an integer corresponds to a color in the
	factions[] array*/
	while (!isEmpty(&myQueue)) {
		User u = dequeue(&myQueue);
		printf("[%d] %-10s | Level: %2d | Faction: %-5s\n", c++, u.username, u.level, factions[u.faction]); 
	}
}

int fillQueue(Queue* q, int size)
{
	if (size < 0)
	{
		return 1;
	}

	char characters[] = "1234567890qwertyuiopasdfghjklzxcvbnm";
	for (int i = 0; i < size; i++)
	{
		User x;

		//Loop to insert username character by character, with each index having a random character picked from char characters[]
		for (int j = 0; j < USERNAME_SIZE; j++) 
		{
			x.username[j] = characters[rand() % (sizeof(characters) - 1)];
		}
		x.username[USERNAME_SIZE] = '\0'; //Null terminator at the end of the randomly formed username string
		x.level = rand() % LEVEL_CAP + 1; //Randomly generator number for the user level from 1 to the 60
		x.faction = rand() % RGB + 1; //Randomly generate an integer from 1 to 3 that corresponds to the faction (Red, Green, Blue)

		enqueue(q, x);

	}

	return 0;
}
