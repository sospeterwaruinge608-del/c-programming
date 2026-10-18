/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int occupancy[5][10];
    int floor, room;

    // Seed the random number generator
    srand(time(0));

    printf("--- 2D Array: Single Branch Room Occupancy ---\n");
    printf("Simulating random room occupancy (1 = Occupied, 0 = Vacant)...\n\n");

    for(floor = 0; floor < 5; floor++) {
        int occupied_count = 0;
        int vacant_count = 0;

        for(room = 0; room < 10; room++) {
            occupancy[floor][room] = rand() % 2; // Randomly assigns 0 or 1
            
            if(occupancy[floor][room] == 1) {
                occupied_count++;
            } else {
                vacant_count++;
            }
        }
        printf("Floor %d -> Occupied Rooms: %d | Vacant Rooms: %d\n", floor + 1, occupied_count, vacant_count);
    }

    return 0;
}
