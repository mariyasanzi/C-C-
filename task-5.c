#include <stdio.h>
#include <string.h>



int next_states(int cur_mask, char ch) {
    int next = 0;
    if (ch != '0' && ch != '1') return 0; 
  
    if (cur_mask & (1<<0)) {
        if (ch == '0') next |= (1<<1);
        else next |= (1<<0);
    }
   
    if (cur_mask & (1<<1)) {
        if (ch == '0') next |= (1<<1);
        else next |= (1<<2);
    }
   
    if (cur_mask & (1<<2)) {
        if (ch == '0') next |= (1<<1);
        else next |= (1<<0);
    }
    return next;
}

int main(void) {
    char s[1001];
    printf("Enter a binary string (0/1): ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    
    s[strcspn(s, "\n")] = '\0';

  
    int mask = (1<<0);

    for (size_t i = 0; i < strlen(s); ++i) {
        mask = next_states(mask, s[i]);
     
    }

    if (mask & (1<<2)) {
        printf("Accepted (string ends with 01)\n");

    } else {
        printf("Rejected (does not end with 01)\n");
    }
    return 0;
}
