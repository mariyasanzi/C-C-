#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool check_a_star_b_plus(const char *str) {
    int i = 0;

    // Skip all 'a's
    while (str[i] == 'a') {
        i++;
    }

    // There must be at least one 'b' after 'a's
    int b_count = 0;
    while (str[i] == 'b') {
        i++;
        b_count++;
    }

    // The string must end here, and there must be at least one 'b'
    return (b_count > 0 && str[i] == '\0');
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    if (check_a_star_b_plus(str)) {
        printf("%s is accepted under rule 'a*b+'\n", str);
    } 
    else if (strcmp(str, "abb") == 0) {
        printf("%s is accepted under rule 'abb'\n", str);
    }
    else {
        printf("%s is not recognized\n", str);
    }

    return 0;
}
