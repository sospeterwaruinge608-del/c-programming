/*Name:Sospeter Gikonyo Waruinge
Reg no:CT100/G/30691/26
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int chain[3][5][10];
    int branch, floor, room;
    int total_occupied = 0;

    // Seed the random number generator
    srand(time(0));

    printf("--- 3D Array: Multi-Branch Occupancy Tracker ---\n");
    printf("Assigning random occupancy across 3 branches (5 floors, 10 rooms each)...\n\n");

    for(branch = 0; branch < 3; branch++) {
        int branch_occupied = 0;
        
        for(floor = 0; floor < 5; floor++) {
            for(room = 0; room < 10; room++) {
                chain[branch][floor][room] = rand() % 2; // Randomly assigns 0 or 1
                
                if(chain[branch][floor][room] == 1) {
                    total_occupied++;
                    branch_occupied++;
                }
            }
        }
        printf("Branch %d Total Occupied Rooms: %d\n", branch + 1, branch_occupied);
    }

    printf("\n-----------------------------------------\n");
    printf("Total number of occupied rooms across all branches: %d\n", total_occupied);
    printf("-----------------------------------------\n");

    return 0;
}
