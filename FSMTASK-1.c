#include <stdio.h>

int main() {
    int input;

    // FSM States
    enum State { MOVE, STOP, REVERSE };
    enum State currentState = MOVE;

    printf("Robot FSM Simulation\n");
    printf("Input: 0 = No obstacle, 1 = Obstacle detected\n");

    while (1) {
        printf("\nEnter sensor input (0 or 1): ");
        scanf("%d", &input);

        // Input validation
        if (input != 0 && input != 1) {
            printf("Invalid input! Only 0 or 1 allowed.\n");
            continue;
        }

        switch (currentState) {

            case MOVE:
                if (input == 0) {
                    printf("State: MOVE → Robot moving forward\n");
                } else {
                    currentState = REVERSE;
                    printf("State: REVERSE → Obstacle detected! Robot reversing\n");
                }
                break;

            case REVERSE:
                if (input == 0) {
                    currentState = MOVE;
                    printf("State: MOVE → Path clear! Robot moving forward\n");
                } else {
                    currentState = STOP;
                    printf("State: STOP → Obstacle still there! Robot stopped\n");
                }
                break;

            case STOP:
                printf("State: STOP → Robot remains stopped\n");
                break;
        }

        // STOP হলে প্রোগ্রাম শেষ
        if (currentState == STOP)
            break;
    }

    return 0;
}
