#include <stdio.h>
#include <ctype.h>
#include <string.h>

int checker(char password[]) {
    int length = strlen(password);
    if (length < 8) {
        return 0;  
    }
    int i;
    int U = 0, D = 0, S = 0;
    for (i = 0; i < length; i++) {
        if (isupper(password[i])) U = 1;
        if (isdigit(password[i])) D = 1;
        if (strchr("!@#$%", password[i])) S = 1;
    }
    
    return U && D && S;
}

int main() {
    char password[50];
    printf("Enter password: ");
    scanf("%s", password);
    
    if (validatePassword(password)) {
        printf("Password is strong.\n");
    } else {
        printf("Password is weak.\n");
    }

    return 0;
}
