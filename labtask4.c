#include <stdio.h>

typedef enum { MOVE, STOP, REVERSE } State;

int main() {
    State s = MOVE;
    int in;

    while (1) {
        printf("\nInput (0=No obstacle, 1=Obstacle, 2=Reverse): ");
        scanf("%d", &in);

        if (s == MOVE) {
            if (in == 0) printf("Moving forward...\n");
            else if (in == 1) { s = STOP; printf("MOVE →STOP\n"); }
            else if (in == 2) { s = REVERSE; printf("MOVE → REVERSE\n"); }
        }
        else if (s == STOP) {
            printf("Stopped.\n");
        }
        else if (s == REVERSE) {
            if (in == 1) { s = STOP; printf("REVERSE → STOP\n"); }
            else printf("Reversing...\n");
        }
    }

    return 0;
}
