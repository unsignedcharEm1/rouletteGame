#include "game.h"
#include<stdio.h>
int main() {

	// Initial setup
	int players = 0;
	do {

	printf("Enter the amount of players: ");
	scanf("%d", &players);

	} while (players < 2);

	Game *instance = game_create(players);
	game_loop(instance);
	game_destroy(instance);
}
