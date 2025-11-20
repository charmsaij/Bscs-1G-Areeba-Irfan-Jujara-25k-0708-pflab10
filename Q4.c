
#include <stdio.h>

int main() {
    char s[100], e[100], D[100];
    int i;

    printf("Enter sentence: ");
    fgets(s, sizeof(s), stdin);

    printf("Actual: %s", s);
    
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] == ' ') {
            e[i] = ' ';
        } else {
            e[i] = s[i] + 3;
        }
    }
    e[i] = '\0'; 
    printf("Encrypted sentence: %s\n", e);

    
    for(i = 0; e[i] != '\0'; i++) {
        if(e[i] == ' ') {
            D[i] = ' ';
        } else {
            D[i] = e[i] - 3;
        }
    }
    D[i] = '\0'; 
    printf("Decrypted sentence: %s\n", D);

    return 0;
}

