#ifndef GAME_H
#define GAME_H
typedef struct Game Game;
Game* game_create(int players);
void game_loop(Game* instance);
void game_destroy(Game* instance);
#endif
