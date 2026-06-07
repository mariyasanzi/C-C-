    
#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    int state = 1; 
    int i;

    printf("DFA to accept strings over {0,1} that end with '0'\n");
 
    printf("Enter a binary string: ");
    scanf("%s", input);

    for (i = 0; i < strlen(input); i++) {
        char symbol = input[i];

        
        switch (state) {
            case 1: 
                if (symbol == '0')
                    state = 0;  
                else if (symbol == '1')
                    state = 1;  
                else {
                    printf("Invalid symbol '%c'! Only 0 or 1 allowed.\n", symbol);
                    return 0;
                }
                break;

            case 0: 
                if (symbol == '0')
                    state = 0; 
                else if (symbol == '1')
                    state = 1;  
                else {
                    printf("Invalid symbol '%c'! Only 0 or 1 allowed.\n", symbol);
                    return 0;
                }
                break;
        }
    }

    
    if (state == 0)
        printf("String Accepted :It ends with 0.\n");
    else
        printf("String Rejected :It does NOT end with 0.\n");

    return 0;
}
