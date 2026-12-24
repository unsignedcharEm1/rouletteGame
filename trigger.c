#include "trigger.h"
#include<stdlib.h>
typedef struct Gun Gun_t;
struct Gun {
	int maxRounds; // Max bullets in the gun
	int chamber; // This is the index where our bullet is in
} Gun; // Gonna make it in the stack
void Init_gun() {
	Gun.maxRounds = 6; // need to make it dynamic
	Gun.chamber = 0; // What is this logic

}
void spin(Gun_t* self) {
	// TODO : have to uhh
}
void trigger(Game *self) {
	// Precompute the result


}
