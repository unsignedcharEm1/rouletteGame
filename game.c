#include "game.h"
#include "utils.h"
#include "trigger.h"
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>
struct Game {
	int numPlayers;
	int alive;
	int round;
	int *dead; // This will be an array 
	
};
// This acts like a private member function; i'm not sure if we need this?
static void game_init(Game* self, int players) {
	self->numPlayers = players;
	self->alive = players;

	// i wanna use malloc(sizeof(*ptr)) syntax
	self->dead = malloc(sizeof(int) * players); // I need to ponder about this a bit

	// then we just assign numbers
	for (size_t i = 0; i < players; ++i) {
		(self->dead)[i] = i+1;
	}
	// We'll set 0 as dead later if a player dies
	self->round = 0;
}

Game* game_create(int players) {
	Game* ptr = malloc(sizeof(*ptr));
	assert( (ptr != NULL) && "Failed to allocate memory" );

	game_init(ptr, players);

	printf("Created game instance successfully with %d players, alive %d\n", players, ptr->alive);

	return ptr;
}

void game_destroy(Game* instance) {
	// I think a better idea would be to use an array to keep track of the memory addresses we have allocated?
	// Or a stack?
	free(instance->dead);
	free(instance);

	puts("Adios, offending pointer");
}

// Main logic works here???????
void game_loop(Game* instance) {
	// We are gonna initialize the gun
	Init_gun();
	consumeChars();
	// Lets keep going until everyone is dead
	while (instance->alive > 1) {
		++instance->round;
		printf("Round %d, Alive %d\n", instance->round, instance->alive);
		
		// Pick random player and give them choices
		int j;
		for (int i = instance->alive-1; i > 0; --i) {
			j = rand()%(i+1);
			printf("Player %d, your turn.\n", instance->dead[j]);
			// Trigger here
			if (trigger()) {
				printf("Player %d has been eliminated!\n", instance->dead[j]);
				instance->dead[j] = 0;
				--instance->alive;
			}
			// Move ptr
			int t = instance->dead[j];
			instance->dead[j] = instance->dead[i];
			instance->dead[i] = t;
		}
	}

	printf("Player %d wins!\n", (instance->dead)[0]);
	return;
	// WIP
}
