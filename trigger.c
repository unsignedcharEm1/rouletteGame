#include "trigger.h"
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef struct Gun Gun_t;
struct Gun {
	int maxRounds; // Max bullets in the gun
	int chamber; // This is the index where our bullet is in
} Gun; // Gonna make it in the stack
void Init_gun() {
	// spaghetti code will fix
	srand(time(NULL));

	Gun.maxRounds = 6; // need to make it dynamic
	Gun.chamber = 0; // What is this logic

}
void spin() {
	Gun.chamber = rand()%(Gun.maxRounds+1);
}
int trigger() {
	spin();
	int result;
	printf("ENTER to fire\n");
	getchar();

	result = rand()%(Gun.maxRounds+1);
	if (result == Gun.chamber) {
		puts("Bang!");
		return 1;
	}
	else puts("Click.. nothing happens.");
	return 0;
}
